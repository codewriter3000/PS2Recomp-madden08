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

// Function: FUN_0027d160
// Address: 0x27d160 - 0x27d418
void FUN_0027d160_0x27d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027d160_0x27d160");
#endif

    switch (ctx->pc) {
        case 0x27d1c0u: goto label_27d1c0;
        case 0x27d21cu: goto label_27d21c;
        case 0x27d254u: goto label_27d254;
        case 0x27d28cu: goto label_27d28c;
        case 0x27d294u: goto label_27d294;
        case 0x27d2a8u: goto label_27d2a8;
        case 0x27d2c8u: goto label_27d2c8;
        case 0x27d2d0u: goto label_27d2d0;
        case 0x27d2e4u: goto label_27d2e4;
        case 0x27d2f4u: goto label_27d2f4;
        case 0x27d308u: goto label_27d308;
        case 0x27d320u: goto label_27d320;
        case 0x27d35cu: goto label_27d35c;
        case 0x27d36cu: goto label_27d36c;
        case 0x27d384u: goto label_27d384;
        case 0x27d3a4u: goto label_27d3a4;
        case 0x27d3b8u: goto label_27d3b8;
        case 0x27d3ccu: goto label_27d3cc;
        case 0x27d3d4u: goto label_27d3d4;
        case 0x27d3e8u: goto label_27d3e8;
        default: break;
    }

    ctx->pc = 0x27d160u;

    // 0x27d160: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x27d160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x27d164: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x27d164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x27d168: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x27d168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x27d16c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27d16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d170: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x27d170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x27d174: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x27d174u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d178: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x27d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x27d17c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x27d17cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d180: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x27d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x27d184: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x27d184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d188: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x27d188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x27d18c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x27d18cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d190: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x27d190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x27d194: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x27d194u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d198: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x27d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x27d19c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x27d19cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d1a0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x27d1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x27d1a4: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x27d1a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d1a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x27d1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x27d1ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27d1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d1b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27d1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d1b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x27d1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x27d1b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27D1B8u;
    SET_GPR_U32(ctx, 31, 0x27D1C0u);
    ctx->pc = 0x27D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D1B8u;
    // 0x27d1bc: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27D1B8u, 0x27D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D1C0u;
label_27d1c0:
    // 0x27d1c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27d1c4: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27d1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d1c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27d1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27d1cc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x27d1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x27d1d0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x27d1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x27d1d4: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x27d1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x27d1d8: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x27d1d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27d1dc: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x27d1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x27d1e0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x27d1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x27d1e4: 0x2d0203e1  sltiu       $v0, $t0, 0x3E1
    ctx->pc = 0x27d1e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27d1e8: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x27D1E8u;
    {
        const bool branch_taken_0x27d1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D1E8u;
        // 0x27d1ec: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d1e8) {
            ctx->pc = 0x27D384u;
            goto label_27d384;
        }
    }
    ctx->pc = 0x27D1F0u;
    // 0x27d1f0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x27d1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x27d1f4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27d1f8: 0x24421ea0  addiu       $v0, $v0, 0x1EA0
    ctx->pc = 0x27d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7840));
    // 0x27d1fc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27d1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27d200: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27d200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27d204: 0x24a51120  addiu       $a1, $a1, 0x1120
    ctx->pc = 0x27d204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4384));
    // 0x27d208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27d208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27d20c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x27d20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27d210: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x27d210u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27d214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27D214u;
    SET_GPR_U32(ctx, 31, 0x27D21Cu);
    ctx->pc = 0x27D218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D214u;
    // 0x27d218: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27D214u, 0x27D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D21Cu;
label_27d21c:
    // 0x27d21c: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x27d21cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27d220: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x27d220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x27d224: 0x10600052  beqz        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x27D224u;
    {
        const bool branch_taken_0x27d224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D224u;
        // 0x27d228: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d224) {
            ctx->pc = 0x27D370u;
            goto label_27d370;
        }
    }
    ctx->pc = 0x27D22Cu;
    // 0x27d22c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27d22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d230: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x27d230u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x27d234: 0x24a511a0  addiu       $a1, $a1, 0x11A0
    ctx->pc = 0x27d234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4512));
    // 0x27d238: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27d238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d23c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x27d23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27d240: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x27d240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x27d244: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x27d244u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x27d248: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x27d248u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x27d24c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27D24Cu;
    SET_GPR_U32(ctx, 31, 0x27D254u);
    ctx->pc = 0x27D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D24Cu;
    // 0x27d250: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27D24Cu, 0x27D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D254u;
label_27d254:
    // 0x27d254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d258: 0x8f84f1a8  lw          $a0, -0xE58($gp)
    ctx->pc = 0x27d258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d25c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x27d25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x27d260: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x27d260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27d264: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x27d264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27d268: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x27D268u;
    {
        const bool branch_taken_0x27d268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x27d268) {
            ctx->pc = 0x27D26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D268u;
            // 0x27d26c: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D2B0u;
            goto label_27d2b0;
        }
    }
    ctx->pc = 0x27D270u;
    // 0x27d270: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x27d270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27d274: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x27d274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d278: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x27d278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27d27c: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x27d27cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27d280: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27d280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d284: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x27D284u;
    SET_GPR_U32(ctx, 31, 0x27D28Cu);
    ctx->pc = 0x27D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D284u;
    // 0x27d288: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x27D284u, 0x27D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D28Cu;
label_27d28c:
    // 0x27d28c: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27D28Cu;
    SET_GPR_U32(ctx, 31, 0x27D294u);
    ctx->pc = 0x27D290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D28Cu;
    // 0x27d290: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27D28Cu, 0x27D294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D294u;
label_27d294:
    // 0x27d294: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x27d294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27d298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27d298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d29c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27d29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d2a0: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x27D2A0u;
    SET_GPR_U32(ctx, 31, 0x27D2A8u);
    ctx->pc = 0x27D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D2A0u;
    // 0x27d2a4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x27D2A0u, 0x27D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D2A8u;
label_27d2a8:
    // 0x27d2a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x27D2A8u;
    {
        const bool branch_taken_0x27d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D2A8u;
        // 0x27d2ac: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d2a8) {
            ctx->pc = 0x27D2E8u;
            goto label_27d2e8;
        }
    }
    ctx->pc = 0x27D2B0u;
label_27d2b0:
    // 0x27d2b0: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x27d2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d2b4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x27d2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27d2b8: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x27d2b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27d2bc: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27d2bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d2c0: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x27D2C0u;
    SET_GPR_U32(ctx, 31, 0x27D2C8u);
    ctx->pc = 0x27D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D2C0u;
    // 0x27d2c4: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x27D2C0u, 0x27D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D2C8u;
label_27d2c8:
    // 0x27d2c8: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27D2C8u;
    SET_GPR_U32(ctx, 31, 0x27D2D0u);
    ctx->pc = 0x27D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D2C8u;
    // 0x27d2cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27D2C8u, 0x27D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D2D0u;
label_27d2d0:
    // 0x27d2d0: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x27d2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27d2d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27d2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d2d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27d2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d2dc: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x27D2DCu;
    SET_GPR_U32(ctx, 31, 0x27D2E4u);
    ctx->pc = 0x27D2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D2DCu;
    // 0x27d2e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x27D2DCu, 0x27D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D2E4u;
label_27d2e4:
    // 0x27d2e4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x27d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_27d2e8:
    // 0x27d2e8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x27d2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d2ec: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x27D2ECu;
    SET_GPR_U32(ctx, 31, 0x27D2F4u);
    ctx->pc = 0x27D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D2ECu;
    // 0x27d2f0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x27D2ECu, 0x27D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D2F4u;
label_27d2f4:
    // 0x27d2f4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x27d2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27d2f8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x27d2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x27d2fc: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x27d2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x27d300: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x27D300u;
    SET_GPR_U32(ctx, 31, 0x27D308u);
    ctx->pc = 0x27D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D300u;
    // 0x27d304: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x27D300u, 0x27D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D308u;
label_27d308:
    // 0x27d308: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27d308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x27d30c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x27d30cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d310: 0x24c6c928  addiu       $a2, $a2, -0x36D8
    ctx->pc = 0x27d310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953256));
    // 0x27d314: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27d314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d318: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27D318u;
    SET_GPR_U32(ctx, 31, 0x27D320u);
    ctx->pc = 0x27D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D318u;
    // 0x27d31c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27D318u, 0x27D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D320u;
label_27d320:
    // 0x27d320: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27d320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d324: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x27d324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x27d328: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x27D328u;
    {
        const bool branch_taken_0x27d328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D328u;
        // 0x27d32c: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d328) {
            ctx->pc = 0x27D35Cu;
            goto label_27d35c;
        }
    }
    ctx->pc = 0x27D330u;
    // 0x27d330: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x27d330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x27d334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27d334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x27d338: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27D338u;
    {
        const bool branch_taken_0x27d338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d338) {
            ctx->pc = 0x27D33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D338u;
            // 0x27d33c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D340u;
            goto label_27d340;
        }
    }
    ctx->pc = 0x27D340u;
label_27d340:
    // 0x27d340: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x27d340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x27d344: 0x24c6c930  addiu       $a2, $a2, -0x36D0
    ctx->pc = 0x27d344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953264));
    // 0x27d348: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x27d348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d34c: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x27d34cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27d350: 0x3812  mflo        $a3
    ctx->pc = 0x27d350u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x27d354: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27D354u;
    SET_GPR_U32(ctx, 31, 0x27D35Cu);
    ctx->pc = 0x27D358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D354u;
    // 0x27d358: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27D354u, 0x27D35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D35Cu;
label_27d35c:
    // 0x27d35c: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x27d35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x27d360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27d360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d364: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x27D364u;
    SET_GPR_U32(ctx, 31, 0x27D36Cu);
    ctx->pc = 0x27D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D364u;
    // 0x27d368: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x27D364u, 0x27D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D36Cu;
label_27d36c:
    // 0x27d36c: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x27d36cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_27d370:
    // 0x27d370: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27d370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27d374: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27D374u;
    {
        const bool branch_taken_0x27d374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D374u;
        // 0x27d378: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d374) {
            ctx->pc = 0x27D388u;
            goto label_27d388;
        }
    }
    ctx->pc = 0x27D37Cu;
    // 0x27d37c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27D37Cu;
    SET_GPR_U32(ctx, 31, 0x27D384u);
    ctx->pc = 0x27D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D37Cu;
    // 0x27d380: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27D37Cu, 0x27D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D384u;
label_27d384:
    // 0x27d384: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x27d384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_27d388:
    // 0x27d388: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x27D388u;
    {
        const bool branch_taken_0x27d388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D388u;
        // 0x27d38c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d388) {
            ctx->pc = 0x27D3ECu;
            goto label_27d3ec;
        }
    }
    ctx->pc = 0x27D390u;
    // 0x27d390: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27d390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27d394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x27d394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d398: 0x24a5c938  addiu       $a1, $a1, -0x36C8
    ctx->pc = 0x27d398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953272));
    // 0x27d39c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D39Cu;
    SET_GPR_U32(ctx, 31, 0x27D3A4u);
    ctx->pc = 0x27D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D39Cu;
    // 0x27d3a0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D39Cu, 0x27D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D3A4u;
label_27d3a4:
    // 0x27d3a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27d3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27d3a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27d3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d3ac: 0x24a5c940  addiu       $a1, $a1, -0x36C0
    ctx->pc = 0x27d3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953280));
    // 0x27d3b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D3B0u;
    SET_GPR_U32(ctx, 31, 0x27D3B8u);
    ctx->pc = 0x27D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D3B0u;
    // 0x27d3b4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D3B0u, 0x27D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D3B8u;
label_27d3b8:
    // 0x27d3b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27d3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27d3bc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x27d3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d3c0: 0x24a5c708  addiu       $a1, $a1, -0x38F8
    ctx->pc = 0x27d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952712));
    // 0x27d3c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D3C4u;
    SET_GPR_U32(ctx, 31, 0x27D3CCu);
    ctx->pc = 0x27D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D3C4u;
    // 0x27d3c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D3C4u, 0x27D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D3CCu;
label_27d3cc:
    // 0x27d3cc: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27D3CCu;
    SET_GPR_U32(ctx, 31, 0x27D3D4u);
    ctx->pc = 0x27D3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D3CCu;
    // 0x27d3d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27D3CCu, 0x27D3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D3D4u;
label_27d3d4:
    // 0x27d3d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27d3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d3d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27d3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d3dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27d3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d3e0: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x27D3E0u;
    SET_GPR_U32(ctx, 31, 0x27D3E8u);
    ctx->pc = 0x27D3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D3E0u;
    // 0x27d3e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x27D3E0u, 0x27D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D3E8u;
label_27d3e8:
    // 0x27d3e8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x27d3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_27d3ec:
    // 0x27d3ec: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x27d3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27d3f0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x27d3f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27d3f4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x27d3f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27d3f8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x27d3f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27d3fc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x27d3fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27d400: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x27d400u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27d404: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x27d404u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27d408: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x27d408u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27d40c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x27d40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27d410: 0x3e00008  jr          $ra
    ctx->pc = 0x27D410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D410u;
        // 0x27d414: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D418u;
}
