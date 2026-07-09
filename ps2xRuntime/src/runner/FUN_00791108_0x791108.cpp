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

// Function: FUN_00791108
// Address: 0x791108 - 0x7913e0
void FUN_00791108_0x791108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00791108_0x791108");
#endif

    switch (ctx->pc) {
        case 0x791188u: goto label_791188;
        case 0x7911c8u: goto label_7911c8;
        case 0x7911dcu: goto label_7911dc;
        case 0x7911f8u: goto label_7911f8;
        case 0x791248u: goto label_791248;
        case 0x791358u: goto label_791358;
        case 0x791374u: goto label_791374;
        default: break;
    }

    ctx->pc = 0x791108u;

    // 0x791108: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x791108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x79110c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x79110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x791110: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x791110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x791114: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x791114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791118: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x791118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x79111c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x79111cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x791120: 0x26030fff  addiu       $v1, $s0, 0xFFF
    ctx->pc = 0x791120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4095));
    // 0x791124: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x791124u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x791128: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x791128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x79112c: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x79112cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x791130: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x791130u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791134: 0x31300  sll         $v0, $v1, 12
    ctx->pc = 0x791134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x791138: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x791138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x79113c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x79113cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x791140: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x791140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x791144: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x791144u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x791148: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x791148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x79114c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x79114cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x791150: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x791150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x791154: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x791154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x791158: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x791158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79115c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x79115cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x791160: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x791160u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791164: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x791164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x791168: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x791168u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79116c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x79116cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x791170: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x791170u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x791174: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x791174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x791178: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x791178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x79117c: 0xafa90044  sw          $t1, 0x44($sp)
    ctx->pc = 0x79117cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 9));
    // 0x791180: 0x18800072  blez        $a0, . + 4 + (0x72 << 2)
    ctx->pc = 0x791180u;
    {
        const bool branch_taken_0x791180 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x791184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791180u;
        // 0x791184: 0xafa5004c  sw          $a1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791180) {
            ctx->pc = 0x79134Cu;
            goto label_79134c;
        }
    }
    ctx->pc = 0x791188u;
label_791188:
    // 0x791188: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x791188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x79118c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x79118cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x791190: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x791190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x791194: 0x3c170095  lui         $s7, 0x95
    ctx->pc = 0x791194u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)149 << 16));
    // 0x791198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x791198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79119c: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x79119Cu;
    {
        const bool branch_taken_0x79119c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7911A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79119Cu;
        // 0x7911a0: 0x16a600  sll         $s4, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79119c) {
            ctx->pc = 0x791208u;
            goto label_791208;
        }
    }
    ctx->pc = 0x7911A4u;
    // 0x7911a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7911a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7911a8: 0x248401b8  addiu       $a0, $a0, 0x1B8
    ctx->pc = 0x7911a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 440));
    // 0x7911ac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7911acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7911b0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x7911b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x7911b4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7911B4u;
    {
        const bool branch_taken_0x7911b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7911B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7911B4u;
        // 0x7911b8: 0x24020fff  addiu       $v0, $zero, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7911b4) {
            ctx->pc = 0x79120Cu;
            goto label_79120c;
        }
    }
    ctx->pc = 0x7911BCu;
    // 0x7911bc: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x7911bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x7911c0: 0x26f101b8  addiu       $s1, $s7, 0x1B8
    ctx->pc = 0x7911c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 440));
    // 0x7911c4: 0x8e423354  lw          $v0, 0x3354($s2)
    ctx->pc = 0x7911c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913354u));
label_7911c8:
    // 0x7911c8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7911C8u;
    {
        const bool branch_taken_0x7911c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7911c8) {
            ctx->pc = 0x7911CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7911C8u;
            // 0x7911cc: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7911FCu;
            goto label_7911fc;
        }
    }
    ctx->pc = 0x7911D0u;
    // 0x7911d0: 0x8fc4335c  lw          $a0, 0x335C($fp)
    ctx->pc = 0x7911d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 13148)));
    // 0x7911d4: 0xc207e04  jal         func_81F810
    ctx->pc = 0x7911D4u;
    SET_GPR_U32(ctx, 31, 0x7911DCu);
    ctx->pc = 0x7911D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7911D4u;
    // 0x7911d8: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F810u, 0x7911D4u, 0x7911DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7911DCu;
label_7911dc:
    // 0x7911dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7911dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7911e0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7911e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7911e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x7911e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7911e8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7911E8u;
    {
        const bool branch_taken_0x7911e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7911e8) {
            ctx->pc = 0x7911ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7911E8u;
            // 0x7911ec: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7911FCu;
            goto label_7911fc;
        }
    }
    ctx->pc = 0x7911F0u;
    // 0x7911f0: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x7911F0u;
    SET_GPR_U32(ctx, 31, 0x7911F8u);
    ctx->pc = 0x7911F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7911F0u;
    // 0x7911f4: 0x8fc4335c  lw          $a0, 0x335C($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 13148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7911F0u, 0x7911F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7911F8u;
label_7911f8:
    // 0x7911f8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7911f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7911fc:
    // 0x7911fc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x7911fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x791200: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x791200u;
    {
        const bool branch_taken_0x791200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791200u;
        // 0x791204: 0x8e423354  lw          $v0, 0x3354($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 13140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791200) {
            ctx->pc = 0x7911C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7911c8;
        }
    }
    ctx->pc = 0x791208u;
label_791208:
    // 0x791208: 0x24020fff  addiu       $v0, $zero, 0xFFF
    ctx->pc = 0x791208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_79120c:
    // 0x79120c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x79120cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x791210: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x791210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x791214: 0x202280a  movz        $a1, $s0, $v0
    ctx->pc = 0x791214u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    // 0x791218: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x791218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x79121c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x79121Cu;
    {
        const bool branch_taken_0x79121c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x791220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79121Cu;
        // 0x791220: 0x2053823  subu        $a3, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79121c) {
            ctx->pc = 0x791238u;
            goto label_791238;
        }
    }
    ctx->pc = 0x791224u;
    // 0x791224: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x791224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x791228: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x791228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x79122c: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x79122cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x791230: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x791230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x791234: 0x2053823  subu        $a3, $s0, $a1
    ctx->pc = 0x791234u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_791238:
    // 0x791238: 0x2a54021  addu        $t0, $s5, $a1
    ctx->pc = 0x791238u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x79123c: 0x2654821  addu        $t1, $s3, $a1
    ctx->pc = 0x79123cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x791240: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x791240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x791244: 0x0  nop
    ctx->pc = 0x791244u;
    // NOP
label_791248:
    // 0x791248: 0x42000039  di
    ctx->pc = 0x791248u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x79124c: 0x40f  sync.p
    ctx->pc = 0x79124cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x791250: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x791250u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x791254: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x791254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x791258: 0x0  nop
    ctx->pc = 0x791258u;
    // NOP
    // 0x79125c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79125Cu;
    {
        const bool branch_taken_0x79125c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79125c) {
            ctx->pc = 0x791248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791248;
        }
    }
    ctx->pc = 0x791264u;
    // 0x791264: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x791264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x791268: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x791268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x79126c: 0x8c623350  lw          $v0, 0x3350($v1)
    ctx->pc = 0x79126cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913350u));
    // 0x791270: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x791270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x791274: 0x2823025  or          $a2, $s4, $v0
    ctx->pc = 0x791274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x791278: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x791278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x79127c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x79127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x791280: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x791280u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x791284: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x791284u;
    {
        const bool branch_taken_0x791284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x791288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791284u;
        // 0x791288: 0xac823350  sw          $v0, 0x3350($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 13136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791284) {
            ctx->pc = 0x791294u;
            goto label_791294;
        }
    }
    ctx->pc = 0x79128Cu;
    // 0x79128c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79128cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791290: 0xac823350  sw          $v0, 0x3350($a0)
    ctx->pc = 0x791290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13136), GPR_U32(ctx, 2));
label_791294:
    // 0x791294: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x791294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x791298: 0x8c6401b8  lw          $a0, 0x1B8($v1)
    ctx->pc = 0x791298u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9501B8u));
    // 0x79129c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79129Cu;
    {
        const bool branch_taken_0x79129c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7912A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79129Cu;
        // 0x7912a0: 0x246301b8  addiu       $v1, $v1, 0x1B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79129c) {
            ctx->pc = 0x7912C0u;
            goto label_7912c0;
        }
    }
    ctx->pc = 0x7912A4u;
    // 0x7912a4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7912a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7912a8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7912A8u;
    {
        const bool branch_taken_0x7912a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7912ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7912A8u;
        // 0x7912ac: 0xaee201b8  sw          $v0, 0x1B8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7912a8) {
            ctx->pc = 0x7912B4u;
            goto label_7912b4;
        }
    }
    ctx->pc = 0x7912B0u;
    // 0x7912b0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7912b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_7912b4:
    // 0x7912b4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7912b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7912b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7912b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7912bc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7912bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_7912c0:
    // 0x7912c0: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x7912c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x7912c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7912c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7912c8: 0xac950008  sw          $s5, 0x8($a0)
    ctx->pc = 0x7912c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 21));
    // 0x7912cc: 0x2c21818  mult        $v1, $s6, $v0
    ctx->pc = 0x7912ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7912d0: 0xac93000c  sw          $s3, 0xC($a0)
    ctx->pc = 0x7912d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 19));
    // 0x7912d4: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7912d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7912d8: 0x24a20190  addiu       $v0, $a1, 0x190
    ctx->pc = 0x7912d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 400));
    // 0x7912dc: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x7912dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7912e0: 0xac960018  sw          $s6, 0x18($a0)
    ctx->pc = 0x7912e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 22));
    // 0x7912e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7912e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7912e8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x7912e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x7912ec: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x7912ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x7912f0: 0xac860014  sw          $a2, 0x14($a0)
    ctx->pc = 0x7912f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
    // 0x7912f4: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x7912f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x7912f8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7912f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7912fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7912fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x791300: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x791300u;
    {
        const bool branch_taken_0x791300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x791300) {
            ctx->pc = 0x791304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791300u;
            // 0x791304: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791310u;
            goto label_791310;
        }
    }
    ctx->pc = 0x791308u;
    // 0x791308: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x791308u;
    {
        const bool branch_taken_0x791308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791308u;
        // 0x79130c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791308) {
            ctx->pc = 0x791314u;
            goto label_791314;
        }
    }
    ctx->pc = 0x791310u;
label_791310:
    // 0x791310: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x791310u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_791314:
    // 0x791314: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x791314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x791318: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x791318u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x79131c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x79131cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x791320: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x791320u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x791324: 0x42000038  ei
    ctx->pc = 0x791324u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x791328: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x791328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x79132c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x79132cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791330: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x791330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x791334: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x791334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791338: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x791338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x79133c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x79133cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791340: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x791340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x791344: 0x1440ff90  bnez        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x791344u;
    {
        const bool branch_taken_0x791344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791344u;
        // 0x791348: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791344) {
            ctx->pc = 0x791188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791188;
        }
    }
    ctx->pc = 0x79134Cu;
label_79134c:
    // 0x79134c: 0x8fc4335c  lw          $a0, 0x335C($fp)
    ctx->pc = 0x79134cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 13148)));
    // 0x791350: 0xc207e04  jal         func_81F810
    ctx->pc = 0x791350u;
    SET_GPR_U32(ctx, 31, 0x791358u);
    ctx->pc = 0x791354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791350u;
    // 0x791354: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F810u, 0x791350u, 0x791358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791358u;
label_791358:
    // 0x791358: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x791358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79135c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x79135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x791360: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x791360u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x791364: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x791364u;
    {
        const bool branch_taken_0x791364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x791364) {
            ctx->pc = 0x791374u;
            goto label_791374;
        }
    }
    ctx->pc = 0x79136Cu;
    // 0x79136c: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x79136Cu;
    SET_GPR_U32(ctx, 31, 0x791374u);
    ctx->pc = 0x791370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79136Cu;
    // 0x791370: 0x8fc4335c  lw          $a0, 0x335C($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 13148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x79136Cu, 0x791374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791374u;
label_791374:
    // 0x791374: 0x6ba50007  ldl         $a1, 0x7($sp)
    ctx->pc = 0x791374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x791378: 0x6fa50000  ldr         $a1, 0x0($sp)
    ctx->pc = 0x791378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x79137c: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x79137cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x791380: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x791380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x791384: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x791384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x791388: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x791388u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x79138c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x79138cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x791390: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x791390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x791394: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x791394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x791398: 0x9fa50030  lwu         $a1, 0x30($sp)
    ctx->pc = 0x791398u;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79139c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x79139cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7913a0: 0x9fa30034  lwu         $v1, 0x34($sp)
    ctx->pc = 0x7913a0u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7913a4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7913a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7913a8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x7913a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7913ac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7913acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7913b0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7913b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7913b4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x7913b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7913b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7913b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7913bc: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x7913bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7913c0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x7913c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7913c4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x7913c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7913c8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x7913c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7913cc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x7913ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7913d0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x7913d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7913d4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7913d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7913d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7913D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7913DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7913D8u;
        // 0x7913dc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7913D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7913E0u;
}
