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

// Function: FUN_006c8258
// Address: 0x6c8258 - 0x6c8410
void FUN_006c8258_0x6c8258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c8258_0x6c8258");
#endif

    switch (ctx->pc) {
        case 0x6c82a0u: goto label_6c82a0;
        case 0x6c82a8u: goto label_6c82a8;
        case 0x6c82b0u: goto label_6c82b0;
        case 0x6c82d0u: goto label_6c82d0;
        case 0x6c8304u: goto label_6c8304;
        case 0x6c8318u: goto label_6c8318;
        case 0x6c8330u: goto label_6c8330;
        case 0x6c8370u: goto label_6c8370;
        case 0x6c8378u: goto label_6c8378;
        case 0x6c8384u: goto label_6c8384;
        case 0x6c8398u: goto label_6c8398;
        case 0x6c83a4u: goto label_6c83a4;
        case 0x6c83c4u: goto label_6c83c4;
        case 0x6c83d8u: goto label_6c83d8;
        case 0x6c83e0u: goto label_6c83e0;
        case 0x6c83e8u: goto label_6c83e8;
        default: break;
    }

    ctx->pc = 0x6c8258u;

    // 0x6c8258: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6c8258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6c825c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6c825cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c8260: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6c8260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6c8264: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6c8264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6c8268: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c8268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c826c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6c826cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6c8270: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6c8270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8274: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6c8274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6c8278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c8278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c827c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c827cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8280: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6c8280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6c8284: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6c8284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6c8288: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6c8288u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6c828c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6c828cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6c8290: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6c8290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6c8294: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6c8294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6c8298: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6C8298u;
    SET_GPR_U32(ctx, 31, 0x6C82A0u);
    ctx->pc = 0x6C829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8298u;
    // 0x6c829c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6C8298u, 0x6C82A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C82A0u;
label_6c82a0:
    // 0x6c82a0: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x6C82A0u;
    SET_GPR_U32(ctx, 31, 0x6C82A8u);
    ctx->pc = 0x6C82A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C82A0u;
    // 0x6c82a4: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x6C82A0u, 0x6C82A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C82A8u;
label_6c82a8:
    // 0x6c82a8: 0xc1905fc  jal         func_6417F0
    ctx->pc = 0x6C82A8u;
    SET_GPR_U32(ctx, 31, 0x6C82B0u);
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x6C82A8u, 0x6C82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C82B0u;
label_6c82b0:
    // 0x6c82b0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c82b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c82b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c82b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c82b8: 0x24a57060  addiu       $a1, $a1, 0x7060
    ctx->pc = 0x6c82b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28768));
    // 0x6c82bc: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x6c82bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6c82c0: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x6c82c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6c82c4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6c82c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c82c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C82C8u;
    SET_GPR_U32(ctx, 31, 0x6C82D0u);
    ctx->pc = 0x6C82CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C82C8u;
    // 0x6c82cc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C82C8u, 0x6C82D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C82D0u;
label_6c82d0:
    // 0x6c82d0: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x6c82d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6c82d4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c82d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c82d8: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x6c82d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6c82dc: 0x24a570b8  addiu       $a1, $a1, 0x70B8
    ctx->pc = 0x6c82dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28856));
    // 0x6c82e0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x6c82e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x6c82e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c82e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c82e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6c82e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6c82ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c82ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c82f0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6c82f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c82f4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c82f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c82f8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6c82f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6c82fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C82FCu;
    SET_GPR_U32(ctx, 31, 0x6C8304u);
    ctx->pc = 0x6C8300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C82FCu;
    // 0x6c8300: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C82FCu, 0x6C8304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8304u;
label_6c8304:
    // 0x6c8304: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6C8304u;
    {
        const bool branch_taken_0x6c8304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8304u;
        // 0x6c8308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8304) {
            ctx->pc = 0x6C83B4u;
            goto label_6c83b4;
        }
    }
    ctx->pc = 0x6C830Cu;
    // 0x6c830c: 0x3c16008e  lui         $s6, 0x8E
    ctx->pc = 0x6c830cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)142 << 16));
    // 0x6c8310: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6c8310u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8314: 0x3c14008e  lui         $s4, 0x8E
    ctx->pc = 0x6c8314u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)142 << 16));
label_6c8318:
    // 0x6c8318: 0x26c57130  addiu       $a1, $s6, 0x7130
    ctx->pc = 0x6c8318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 28976));
    // 0x6c831c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c831cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8320: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x6c8320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6c8324: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6c8324u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6c8328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C8328u;
    SET_GPR_U32(ctx, 31, 0x6C8330u);
    ctx->pc = 0x6C832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8328u;
    // 0x6c832c: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C8328u, 0x6C8330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8330u;
label_6c8330:
    // 0x6c8330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c8330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8334: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6C8334u;
    {
        const bool branch_taken_0x6c8334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8334u;
        // 0x6c8338: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8334) {
            ctx->pc = 0x6C839Cu;
            goto label_6c839c;
        }
    }
    ctx->pc = 0x6C833Cu;
    // 0x6c833c: 0x10520017  beq         $v0, $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C833Cu;
    {
        const bool branch_taken_0x6c833c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x6C8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C833Cu;
        // 0x6c8340: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c833c) {
            ctx->pc = 0x6C839Cu;
            goto label_6c839c;
        }
    }
    ctx->pc = 0x6C8344u;
    // 0x6c8344: 0x14550015  bne         $v0, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x6C8344u;
    {
        const bool branch_taken_0x6c8344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x6C8348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8344u;
        // 0x6c8348: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8344) {
            ctx->pc = 0x6C839Cu;
            goto label_6c839c;
        }
    }
    ctx->pc = 0x6C834Cu;
    // 0x6c834c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6C834Cu;
    {
        const bool branch_taken_0x6c834c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c834c) {
            ctx->pc = 0x6C839Cu;
            goto label_6c839c;
        }
    }
    ctx->pc = 0x6C8354u;
    // 0x6c8354: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C8354u;
    {
        const bool branch_taken_0x6c8354 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8354u;
        // 0x6c8358: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8354) {
            ctx->pc = 0x6C837Cu;
            goto label_6c837c;
        }
    }
    ctx->pc = 0x6C835Cu;
    // 0x6c835c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c835cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8360: 0x26857170  addiu       $a1, $s4, 0x7170
    ctx->pc = 0x6c8360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29040));
    // 0x6c8364: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c8364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8368: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C8368u;
    SET_GPR_U32(ctx, 31, 0x6C8370u);
    ctx->pc = 0x6C836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8368u;
    // 0x6c836c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C8368u, 0x6C8370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8370u;
label_6c8370:
    // 0x6c8370: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x6C8370u;
    SET_GPR_U32(ctx, 31, 0x6C8378u);
    ctx->pc = 0x6C8374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8370u;
    // 0x6c8374: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x6C8370u, 0x6C8378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8378u;
label_6c8378:
    // 0x6c8378: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x6c8378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_6c837c:
    // 0x6c837c: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x6C837Cu;
    SET_GPR_U32(ctx, 31, 0x6C8384u);
    ctx->pc = 0x6C8380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C837Cu;
    // 0x6c8380: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x6C837Cu, 0x6C8384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8384u;
label_6c8384:
    // 0x6c8384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c8384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8388: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C8388u;
    {
        const bool branch_taken_0x6c8388 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c8388) {
            ctx->pc = 0x6C839Cu;
            goto label_6c839c;
        }
    }
    ctx->pc = 0x6C8390u;
    // 0x6c8390: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6C8390u;
    SET_GPR_U32(ctx, 31, 0x6C8398u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6C8390u, 0x6C8398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8398u;
label_6c8398:
    // 0x6c8398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c8398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c839c:
    // 0x6c839c: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x6C839Cu;
    SET_GPR_U32(ctx, 31, 0x6C83A4u);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x6C839Cu, 0x6C83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C83A4u;
label_6c83a4:
    // 0x6c83a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C83A4u;
    {
        const bool branch_taken_0x6c83a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c83a4) {
            ctx->pc = 0x6C83B4u;
            goto label_6c83b4;
        }
    }
    ctx->pc = 0x6C83ACu;
    // 0x6c83ac: 0x1200ffda  beqz        $s0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x6C83ACu;
    {
        const bool branch_taken_0x6c83ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C83B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C83ACu;
        // 0x6c83b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c83ac) {
            ctx->pc = 0x6C8318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c8318;
        }
    }
    ctx->pc = 0x6C83B4u;
label_6c83b4:
    // 0x6c83b4: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C83B4u;
    {
        const bool branch_taken_0x6c83b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C83B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C83B4u;
        // 0x6c83b8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c83b4) {
            ctx->pc = 0x6C83C8u;
            goto label_6c83c8;
        }
    }
    ctx->pc = 0x6C83BCu;
    // 0x6c83bc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C83BCu;
    SET_GPR_U32(ctx, 31, 0x6C83C4u);
    ctx->pc = 0x6C83C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C83BCu;
    // 0x6c83c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C83BCu, 0x6C83C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C83C4u;
label_6c83c4:
    // 0x6c83c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c83c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6c83c8:
    // 0x6c83c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C83C8u;
    {
        const bool branch_taken_0x6c83c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c83c8) {
            ctx->pc = 0x6C83D8u;
            goto label_6c83d8;
        }
    }
    ctx->pc = 0x6C83D0u;
    // 0x6c83d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C83D0u;
    SET_GPR_U32(ctx, 31, 0x6C83D8u);
    ctx->pc = 0x6C83D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C83D0u;
    // 0x6c83d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C83D0u, 0x6C83D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C83D8u;
label_6c83d8:
    // 0x6c83d8: 0xc190688  jal         func_641A20
    ctx->pc = 0x6C83D8u;
    SET_GPR_U32(ctx, 31, 0x6C83E0u);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x6C83D8u, 0x6C83E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C83E0u;
label_6c83e0:
    // 0x6c83e0: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x6C83E0u;
    SET_GPR_U32(ctx, 31, 0x6C83E8u);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x6C83E0u, 0x6C83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C83E8u;
label_6c83e8:
    // 0x6c83e8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6c83e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c83ec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6c83ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c83f0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6c83f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c83f4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6c83f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c83f8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6c83f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c83fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6c83fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c8400: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6c8400u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c8404: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6c8404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c8408: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8408u;
        // 0x6c840c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C8410u;
}
