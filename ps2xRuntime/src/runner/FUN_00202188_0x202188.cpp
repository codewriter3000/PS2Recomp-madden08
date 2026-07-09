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

// Function: FUN_00202188
// Address: 0x202188 - 0x2023c8
void FUN_00202188_0x202188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00202188_0x202188");
#endif

    switch (ctx->pc) {
        case 0x2021c0u: goto label_2021c0;
        case 0x2021d0u: goto label_2021d0;
        case 0x2021dcu: goto label_2021dc;
        case 0x2021fcu: goto label_2021fc;
        case 0x202220u: goto label_202220;
        case 0x202238u: goto label_202238;
        case 0x202248u: goto label_202248;
        case 0x202264u: goto label_202264;
        case 0x2022b4u: goto label_2022b4;
        case 0x2022ccu: goto label_2022cc;
        case 0x2022e8u: goto label_2022e8;
        case 0x202300u: goto label_202300;
        case 0x202310u: goto label_202310;
        case 0x20232cu: goto label_20232c;
        case 0x20237cu: goto label_20237c;
        case 0x202394u: goto label_202394;
        default: break;
    }

    ctx->pc = 0x202188u;

    // 0x202188: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x202188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20218c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20218cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202190: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x202190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x202194: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x202194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x202198: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x202198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20219c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x20219cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2021a0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2021a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2021a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2021a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021a8: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x2021a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x2021ac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2021acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2021b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2021b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2021b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2021b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2021b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2021B8u;
    SET_GPR_U32(ctx, 31, 0x2021C0u);
    ctx->pc = 0x2021BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2021B8u;
    // 0x2021bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2021B8u, 0x2021C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2021C0u;
label_2021c0:
    // 0x2021c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2021c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2021c4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2021c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2021c8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2021C8u;
    SET_GPR_U32(ctx, 31, 0x2021D0u);
    ctx->pc = 0x2021CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2021C8u;
    // 0x2021cc: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2021C8u, 0x2021D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2021D0u;
label_2021d0:
    // 0x2021d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2021d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021d4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2021D4u;
    SET_GPR_U32(ctx, 31, 0x2021DCu);
    ctx->pc = 0x2021D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2021D4u;
    // 0x2021d8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2021D4u, 0x2021DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2021DCu;
label_2021dc:
    // 0x2021dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2021dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021e0: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2021E0u;
    {
        const bool branch_taken_0x2021e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2021E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2021E0u;
        // 0x2021e4: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2021e0) {
            ctx->pc = 0x202270u;
            goto label_202270;
        }
    }
    ctx->pc = 0x2021E8u;
    // 0x2021e8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2021e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2021ec: 0x24a54c80  addiu       $a1, $a1, 0x4C80
    ctx->pc = 0x2021ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19584));
    // 0x2021f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2021f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2021f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2021F4u;
    SET_GPR_U32(ctx, 31, 0x2021FCu);
    ctx->pc = 0x2021F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2021F4u;
    // 0x2021f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2021F4u, 0x2021FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2021FCu;
label_2021fc:
    // 0x2021fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2021fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202200: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x202200u;
    {
        const bool branch_taken_0x202200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202200u;
        // 0x202204: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202200) {
            ctx->pc = 0x202270u;
            goto label_202270;
        }
    }
    ctx->pc = 0x202208u;
    // 0x202208: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20220c: 0x24a54cb0  addiu       $a1, $a1, 0x4CB0
    ctx->pc = 0x20220cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19632));
    // 0x202210: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202214: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x202214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202218: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202218u;
    SET_GPR_U32(ctx, 31, 0x202220u);
    ctx->pc = 0x20221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202218u;
    // 0x20221c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202218u, 0x202220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202220u;
label_202220:
    // 0x202220: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202224: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x202224u;
    {
        const bool branch_taken_0x202224 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202224u;
        // 0x202228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202224) {
            ctx->pc = 0x202270u;
            goto label_202270;
        }
    }
    ctx->pc = 0x20222Cu;
    // 0x20222c: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x20222cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x202230: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x202230u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x202234: 0x0  nop
    ctx->pc = 0x202234u;
    // NOP
label_202238:
    // 0x202238: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x202238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x20223c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20223cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202240u;
    SET_GPR_U32(ctx, 31, 0x202248u);
    ctx->pc = 0x202244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202240u;
    // 0x202244: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202240u, 0x202248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202248u;
label_202248:
    // 0x202248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20224c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20224Cu;
    {
        const bool branch_taken_0x20224c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20224Cu;
        // 0x202250: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20224c) {
            ctx->pc = 0x202270u;
            goto label_202270;
        }
    }
    ctx->pc = 0x202254u;
    // 0x202254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202258: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x202258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20225c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20225Cu;
    SET_GPR_U32(ctx, 31, 0x202264u);
    ctx->pc = 0x202260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20225Cu;
    // 0x202260: 0x26254d98  addiu       $a1, $s1, 0x4D98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20225Cu, 0x202264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202264u;
label_202264:
    // 0x202264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202268: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x202268u;
    {
        const bool branch_taken_0x202268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202268u;
        // 0x20226c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202268) {
            ctx->pc = 0x202238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_202238;
        }
    }
    ctx->pc = 0x202270u;
label_202270:
    // 0x202270: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202270u;
    {
        const bool branch_taken_0x202270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202270u;
        // 0x202274: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202270) {
            ctx->pc = 0x202294u;
            goto label_202294;
        }
    }
    ctx->pc = 0x202278u;
    // 0x202278: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x202278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20227c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20227Cu;
    {
        const bool branch_taken_0x20227c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20227Cu;
        // 0x202280: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20227c) {
            ctx->pc = 0x202294u;
            goto label_202294;
        }
    }
    ctx->pc = 0x202284u;
    // 0x202284: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202284u;
    {
        const bool branch_taken_0x202284 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202284u;
        // 0x202288: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202284) {
            ctx->pc = 0x202294u;
            goto label_202294;
        }
    }
    ctx->pc = 0x20228Cu;
    // 0x20228c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20228Cu;
    {
        const bool branch_taken_0x20228c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x202290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20228Cu;
        // 0x202290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20228c) {
            ctx->pc = 0x20229Cu;
            goto label_20229c;
        }
    }
    ctx->pc = 0x202294u;
label_202294:
    // 0x202294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20229c:
    // 0x20229c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20229Cu;
    {
        const bool branch_taken_0x20229c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2022A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20229Cu;
        // 0x2022a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20229c) {
            ctx->pc = 0x2022BCu;
            goto label_2022bc;
        }
    }
    ctx->pc = 0x2022A4u;
    // 0x2022a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2022A4u;
    {
        const bool branch_taken_0x2022a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2022A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022A4u;
        // 0x2022a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2022a4) {
            ctx->pc = 0x2022CCu;
            goto label_2022cc;
        }
    }
    ctx->pc = 0x2022ACu;
    // 0x2022ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2022ACu;
    SET_GPR_U32(ctx, 31, 0x2022B4u);
    ctx->pc = 0x2022B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022ACu;
    // 0x2022b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2022ACu, 0x2022B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022B4u;
label_2022b4:
    // 0x2022b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2022B4u;
    {
        const bool branch_taken_0x2022b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2022B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022B4u;
        // 0x2022b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2022b4) {
            ctx->pc = 0x2022CCu;
            goto label_2022cc;
        }
    }
    ctx->pc = 0x2022BCu;
label_2022bc:
    // 0x2022bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2022BCu;
    {
        const bool branch_taken_0x2022bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2022bc) {
            ctx->pc = 0x2022CCu;
            goto label_2022cc;
        }
    }
    ctx->pc = 0x2022C4u;
    // 0x2022c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2022C4u;
    SET_GPR_U32(ctx, 31, 0x2022CCu);
    ctx->pc = 0x2022C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022C4u;
    // 0x2022c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2022C4u, 0x2022CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022CCu;
label_2022cc:
    // 0x2022cc: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2022CCu;
    {
        const bool branch_taken_0x2022cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2022D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022CCu;
        // 0x2022d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2022cc) {
            ctx->pc = 0x202338u;
            goto label_202338;
        }
    }
    ctx->pc = 0x2022D4u;
    // 0x2022d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2022d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2022d8: 0x24a54db8  addiu       $a1, $a1, 0x4DB8
    ctx->pc = 0x2022d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19896));
    // 0x2022dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2022dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2022e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2022E0u;
    SET_GPR_U32(ctx, 31, 0x2022E8u);
    ctx->pc = 0x2022E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2022E0u;
    // 0x2022e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2022E0u, 0x2022E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022E8u;
label_2022e8:
    // 0x2022e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2022e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2022ec: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2022ECu;
    {
        const bool branch_taken_0x2022ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2022F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022ECu;
        // 0x2022f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2022ec) {
            ctx->pc = 0x202338u;
            goto label_202338;
        }
    }
    ctx->pc = 0x2022F4u;
    // 0x2022f4: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x2022f4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x2022f8: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x2022f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x2022fc: 0x0  nop
    ctx->pc = 0x2022fcu;
    // NOP
label_202300:
    // 0x202300: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x202300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x202304: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202308: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202308u;
    SET_GPR_U32(ctx, 31, 0x202310u);
    ctx->pc = 0x20230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202308u;
    // 0x20230c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202308u, 0x202310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202310u;
label_202310:
    // 0x202310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202314: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202314u;
    {
        const bool branch_taken_0x202314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202314u;
        // 0x202318: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202314) {
            ctx->pc = 0x202338u;
            goto label_202338;
        }
    }
    ctx->pc = 0x20231Cu;
    // 0x20231c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20231cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202320: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x202320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x202324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202324u;
    SET_GPR_U32(ctx, 31, 0x20232Cu);
    ctx->pc = 0x202328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202324u;
    // 0x202328: 0x26254d98  addiu       $a1, $s1, 0x4D98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202324u, 0x20232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20232Cu;
label_20232c:
    // 0x20232c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20232cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202330: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x202330u;
    {
        const bool branch_taken_0x202330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202330u;
        // 0x202334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202330) {
            ctx->pc = 0x202300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_202300;
        }
    }
    ctx->pc = 0x202338u;
label_202338:
    // 0x202338: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202338u;
    {
        const bool branch_taken_0x202338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202338u;
        // 0x20233c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202338) {
            ctx->pc = 0x20235Cu;
            goto label_20235c;
        }
    }
    ctx->pc = 0x202340u;
    // 0x202340: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x202340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x202344: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202344u;
    {
        const bool branch_taken_0x202344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202344u;
        // 0x202348: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202344) {
            ctx->pc = 0x20235Cu;
            goto label_20235c;
        }
    }
    ctx->pc = 0x20234Cu;
    // 0x20234c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20234Cu;
    {
        const bool branch_taken_0x20234c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20234Cu;
        // 0x202350: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20234c) {
            ctx->pc = 0x20235Cu;
            goto label_20235c;
        }
    }
    ctx->pc = 0x202354u;
    // 0x202354: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202354u;
    {
        const bool branch_taken_0x202354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x202358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202354u;
        // 0x202358: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202354) {
            ctx->pc = 0x202364u;
            goto label_202364;
        }
    }
    ctx->pc = 0x20235Cu;
label_20235c:
    // 0x20235c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20235cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_202364:
    // 0x202364: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x202364u;
    {
        const bool branch_taken_0x202364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x202368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202364u;
        // 0x202368: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202364) {
            ctx->pc = 0x202384u;
            goto label_202384;
        }
    }
    ctx->pc = 0x20236Cu;
    // 0x20236c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20236Cu;
    {
        const bool branch_taken_0x20236c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20236Cu;
        // 0x202370: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20236c) {
            ctx->pc = 0x202394u;
            goto label_202394;
        }
    }
    ctx->pc = 0x202374u;
    // 0x202374: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x202374u;
    SET_GPR_U32(ctx, 31, 0x20237Cu);
    ctx->pc = 0x202378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202374u;
    // 0x202378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x202374u, 0x20237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20237Cu;
label_20237c:
    // 0x20237c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20237Cu;
    {
        const bool branch_taken_0x20237c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20237Cu;
        // 0x202380: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20237c) {
            ctx->pc = 0x202394u;
            goto label_202394;
        }
    }
    ctx->pc = 0x202384u;
label_202384:
    // 0x202384: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202384u;
    {
        const bool branch_taken_0x202384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202384) {
            ctx->pc = 0x202394u;
            goto label_202394;
        }
    }
    ctx->pc = 0x20238Cu;
    // 0x20238c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20238Cu;
    SET_GPR_U32(ctx, 31, 0x202394u);
    ctx->pc = 0x202390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20238Cu;
    // 0x202390: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20238Cu, 0x202394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202394u;
label_202394:
    // 0x202394: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202394u;
    {
        const bool branch_taken_0x202394 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202394u;
        // 0x202398: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202394) {
            ctx->pc = 0x2023ACu;
            goto label_2023ac;
        }
    }
    ctx->pc = 0x20239Cu;
    // 0x20239c: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x20239Cu;
    {
        const bool branch_taken_0x20239c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2023A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20239Cu;
        // 0x2023a0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20239c) {
            ctx->pc = 0x2023A8u;
            goto label_2023a8;
        }
    }
    ctx->pc = 0x2023A4u;
    // 0x2023a4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2023a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2023a8:
    // 0x2023a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2023a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2023ac:
    // 0x2023ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2023acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2023b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2023b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2023b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2023b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2023b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2023b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2023bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2023bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2023c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2023C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2023C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2023C0u;
        // 0x2023c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2023C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2023C8u;
}
