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

// Function: FUN_002aa170
// Address: 0x2aa170 - 0x2aa388
void FUN_002aa170_0x2aa170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa170_0x2aa170");
#endif

    switch (ctx->pc) {
        case 0x2aa1c8u: goto label_2aa1c8;
        case 0x2aa200u: goto label_2aa200;
        case 0x2aa224u: goto label_2aa224;
        case 0x2aa248u: goto label_2aa248;
        case 0x2aa258u: goto label_2aa258;
        case 0x2aa270u: goto label_2aa270;
        case 0x2aa2a8u: goto label_2aa2a8;
        case 0x2aa314u: goto label_2aa314;
        case 0x2aa32cu: goto label_2aa32c;
        case 0x2aa348u: goto label_2aa348;
        case 0x2aa358u: goto label_2aa358;
        default: break;
    }

    ctx->pc = 0x2aa170u;

    // 0x2aa170: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2aa170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2aa174: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x2aa174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x2aa178: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2aa178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2aa17c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aa17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa180: 0xafa60074  sw          $a2, 0x74($sp)
    ctx->pc = 0x2aa180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 6));
    // 0x2aa184: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2aa184u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa188: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x2aa188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x2aa18c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aa18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa190: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x2aa190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x2aa194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2aa194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa198: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x2aa198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x2aa19c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2aa19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2aa1a0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x2aa1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x2aa1a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2aa1a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa1a8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x2aa1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x2aa1ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2aa1acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa1b0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x2aa1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x2aa1b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2aa1b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa1b8: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x2aa1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x2aa1bc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2aa1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2aa1c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2AA1C0u;
    SET_GPR_U32(ctx, 31, 0x2AA1C8u);
    ctx->pc = 0x2AA1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA1C0u;
    // 0x2aa1c4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2AA1C0u, 0x2AA1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA1C8u;
label_2aa1c8:
    // 0x2aa1c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2aa1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2aa1cc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2aa1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2aa1d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2aa1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2aa1d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2aa1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2aa1d8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2aa1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2aa1dc: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2aa1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2aa1e0: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x2aa1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x2aa1e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aa1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa1e8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x2aa1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x2aa1ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2aa1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aa1f0: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x2aa1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x2aa1f4: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x2aa1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x2aa1f8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AA1F8u;
    SET_GPR_U32(ctx, 31, 0x2AA200u);
    ctx->pc = 0x2AA1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA1F8u;
    // 0x2aa1fc: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AA1F8u, 0x2AA200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA200u;
label_2aa200:
    // 0x2aa200: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2aa200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aa204: 0x12020050  beq         $s0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2AA204u;
    {
        const bool branch_taken_0x2aa204 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA204u;
        // 0x2aa208: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa204) {
            ctx->pc = 0x2AA348u;
            goto label_2aa348;
        }
    }
    ctx->pc = 0x2AA20Cu;
    // 0x2aa20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa210: 0x24a5f480  addiu       $a1, $a1, -0xB80
    ctx->pc = 0x2aa210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964352));
    // 0x2aa214: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2aa214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2aa218: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2aa218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa21c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA21Cu;
    SET_GPR_U32(ctx, 31, 0x2AA224u);
    ctx->pc = 0x2AA220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA21Cu;
    // 0x2aa220: 0x3c170017  lui         $s7, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA21Cu, 0x2AA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA224u;
label_2aa224:
    // 0x2aa224: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x2AA224u;
    {
        const bool branch_taken_0x2aa224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA224u;
        // 0x2aa228: 0x26e6f5a0  addiu       $a2, $s7, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294964640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa224) {
            ctx->pc = 0x2AA330u;
            goto label_2aa330;
        }
    }
    ctx->pc = 0x2AA22Cu;
    // 0x2aa22c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aa22cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aa230: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x2aa230u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2aa234: 0x24a5f4b8  addiu       $a1, $a1, -0xB48
    ctx->pc = 0x2aa234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964408));
    // 0x2aa238: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2aa238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa23c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA240u;
    SET_GPR_U32(ctx, 31, 0x2AA248u);
    ctx->pc = 0x2AA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA240u;
    // 0x2aa244: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA240u, 0x2AA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA248u;
label_2aa248:
    // 0x2aa248: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2aa248u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa24c: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2AA24Cu;
    {
        const bool branch_taken_0x2aa24c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA24Cu;
        // 0x2aa250: 0x3c160017  lui         $s6, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa24c) {
            ctx->pc = 0x2AA2D0u;
            goto label_2aa2d0;
        }
    }
    ctx->pc = 0x2AA254u;
    // 0x2aa254: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x2aa254u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
label_2aa258:
    // 0x2aa258: 0x8fb00064  lw          $s0, 0x64($sp)
    ctx->pc = 0x2aa258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2aa25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa260: 0x26c5f518  addiu       $a1, $s6, -0xAE8
    ctx->pc = 0x2aa260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294964504));
    // 0x2aa264: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2aa264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA268u;
    SET_GPR_U32(ctx, 31, 0x2AA270u);
    ctx->pc = 0x2AA26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA268u;
    // 0x2aa26c: 0x27a70064  addiu       $a3, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA268u, 0x2AA270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA270u;
label_2aa270:
    // 0x2aa270: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2aa270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa274: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2AA274u;
    {
        const bool branch_taken_0x2aa274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA274u;
        // 0x2aa278: 0x8faa0064  lw          $t2, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa274) {
            ctx->pc = 0x2AA2D0u;
            goto label_2aa2d0;
        }
    }
    ctx->pc = 0x2AA27Cu;
    // 0x2aa27c: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AA27Cu;
    {
        const bool branch_taken_0x2aa27c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA27Cu;
        // 0x2aa280: 0x8fa90060  lw          $t1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa27c) {
            ctx->pc = 0x2AA290u;
            goto label_2aa290;
        }
    }
    ctx->pc = 0x2AA284u;
    // 0x2aa284: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2aa284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2aa288: 0x15420011  bne         $t2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AA288u;
    {
        const bool branch_taken_0x2aa288 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aa288) {
            ctx->pc = 0x2AA2D0u;
            goto label_2aa2d0;
        }
    }
    ctx->pc = 0x2AA290u;
label_2aa290:
    // 0x2aa290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa294: 0x26a5f538  addiu       $a1, $s5, -0xAC8
    ctx->pc = 0x2aa294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964536));
    // 0x2aa298: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x2aa298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2aa29c: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x2aa29cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2aa2a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA2A0u;
    SET_GPR_U32(ctx, 31, 0x2AA2A8u);
    ctx->pc = 0x2AA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA2A0u;
    // 0x2aa2a4: 0x27a80070  addiu       $t0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA2A0u, 0x2AA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA2A8u;
label_2aa2a8:
    // 0x2aa2a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2aa2a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa2ac: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AA2ACu;
    {
        const bool branch_taken_0x2aa2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2ACu;
        // 0x2aa2b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa2ac) {
            ctx->pc = 0x2AA2D0u;
            goto label_2aa2d0;
        }
    }
    ctx->pc = 0x2AA2B4u;
    // 0x2aa2b4: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x2aa2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2aa2b8: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x2aa2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2aa2bc: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x2aa2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2aa2c0: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2aa2c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2aa2c4: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x2aa2c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2aa2c8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2AA2C8u;
    {
        const bool branch_taken_0x2aa2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2C8u;
        // 0x2aa2cc: 0x2449021  addu        $s2, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa2c8) {
            ctx->pc = 0x2AA258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2aa258;
        }
    }
    ctx->pc = 0x2AA2D0u;
label_2aa2d0:
    // 0x2aa2d0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AA2D0u;
    {
        const bool branch_taken_0x2aa2d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2D0u;
        // 0x2aa2d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa2d0) {
            ctx->pc = 0x2AA2F4u;
            goto label_2aa2f4;
        }
    }
    ctx->pc = 0x2AA2D8u;
    // 0x2aa2d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2aa2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2aa2dc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AA2DCu;
    {
        const bool branch_taken_0x2aa2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AA2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2DCu;
        // 0x2aa2e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa2dc) {
            ctx->pc = 0x2AA2F4u;
            goto label_2aa2f4;
        }
    }
    ctx->pc = 0x2AA2E4u;
    // 0x2aa2e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AA2E4u;
    {
        const bool branch_taken_0x2aa2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AA2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2E4u;
        // 0x2aa2e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa2e4) {
            ctx->pc = 0x2AA2F4u;
            goto label_2aa2f4;
        }
    }
    ctx->pc = 0x2AA2ECu;
    // 0x2aa2ec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AA2ECu;
    {
        const bool branch_taken_0x2aa2ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2ECu;
        // 0x2aa2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa2ec) {
            ctx->pc = 0x2AA2FCu;
            goto label_2aa2fc;
        }
    }
    ctx->pc = 0x2AA2F4u;
label_2aa2f4:
    // 0x2aa2f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2aa2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aa2f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aa2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2aa2fc:
    // 0x2aa2fc: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AA2FCu;
    {
        const bool branch_taken_0x2aa2fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA2FCu;
        // 0x2aa300: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa2fc) {
            ctx->pc = 0x2AA31Cu;
            goto label_2aa31c;
        }
    }
    ctx->pc = 0x2AA304u;
    // 0x2aa304: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2AA304u;
    {
        const bool branch_taken_0x2aa304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA304u;
        // 0x2aa308: 0x26e6f5a0  addiu       $a2, $s7, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294964640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa304) {
            ctx->pc = 0x2AA330u;
            goto label_2aa330;
        }
    }
    ctx->pc = 0x2AA30Cu;
    // 0x2aa30c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AA30Cu;
    SET_GPR_U32(ctx, 31, 0x2AA314u);
    ctx->pc = 0x2AA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA30Cu;
    // 0x2aa310: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AA30Cu, 0x2AA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA314u;
label_2aa314:
    // 0x2aa314: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AA314u;
    {
        const bool branch_taken_0x2aa314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA314u;
        // 0x2aa318: 0x26e6f5a0  addiu       $a2, $s7, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294964640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa314) {
            ctx->pc = 0x2AA330u;
            goto label_2aa330;
        }
    }
    ctx->pc = 0x2AA31Cu;
label_2aa31c:
    // 0x2aa31c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AA31Cu;
    {
        const bool branch_taken_0x2aa31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA31Cu;
        // 0x2aa320: 0x26e6f5a0  addiu       $a2, $s7, -0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294964640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa31c) {
            ctx->pc = 0x2AA330u;
            goto label_2aa330;
        }
    }
    ctx->pc = 0x2AA324u;
    // 0x2aa324: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AA324u;
    SET_GPR_U32(ctx, 31, 0x2AA32Cu);
    ctx->pc = 0x2AA328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA324u;
    // 0x2aa328: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AA324u, 0x2AA32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA32Cu;
label_2aa32c:
    // 0x2aa32c: 0x26e6f5a0  addiu       $a2, $s7, -0xA60
    ctx->pc = 0x2aa32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294964640));
label_2aa330:
    // 0x2aa330: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2aa330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa334: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2aa334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa338: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2aa338u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa33c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2aa33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2aa340: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AA340u;
    SET_GPR_U32(ctx, 31, 0x2AA348u);
    ctx->pc = 0x2AA344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA340u;
    // 0x2aa344: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AA340u, 0x2AA348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA348u;
label_2aa348:
    // 0x2aa348: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x2aa348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x2aa34c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2aa34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa350: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AA350u;
    SET_GPR_U32(ctx, 31, 0x2AA358u);
    ctx->pc = 0x2AA354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA350u;
    // 0x2aa354: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AA350u, 0x2AA358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA358u;
label_2aa358:
    // 0x2aa358: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2aa358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2aa35c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x2aa35cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2aa360: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x2aa360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2aa364: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x2aa364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2aa368: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x2aa368u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2aa36c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x2aa36cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2aa370: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x2aa370u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2aa374: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x2aa374u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2aa378: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2aa378u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2aa37c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2aa37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2aa380: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA380u;
        // 0x2aa384: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA388u;
}
