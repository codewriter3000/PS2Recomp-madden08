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

// Function: FUN_001fc260
// Address: 0x1fc260 - 0x1fc430
void FUN_001fc260_0x1fc260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fc260_0x1fc260");
#endif

    switch (ctx->pc) {
        case 0x1fc2d0u: goto label_1fc2d0;
        case 0x1fc2d8u: goto label_1fc2d8;
        case 0x1fc2fcu: goto label_1fc2fc;
        case 0x1fc348u: goto label_1fc348;
        case 0x1fc3f4u: goto label_1fc3f4;
        case 0x1fc400u: goto label_1fc400;
        default: break;
    }

    ctx->pc = 0x1fc260u;

    // 0x1fc260: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1fc260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1fc264: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1fc264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fc268: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1fc268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1fc26c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1fc26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1fc270: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fc270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc274: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1fc274u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc278: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1fc278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1fc27c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1fc27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1fc280: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fc280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc284: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1fc284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1fc288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fc288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc28c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1fc28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1fc290: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1fc290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc294: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1fc294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1fc298: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1fc298u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc29c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1fc29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1fc2a0: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1fc2a0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1fc2a4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1fc2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1fc2a8: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1fc2a8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1fc2ac: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1fc2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1fc2b0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1fc2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1fc2b4: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1fc2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1fc2b8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1fc2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1fc2bc: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1fc2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1fc2c0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1fc2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1fc2c4: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1fc2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1fc2c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FC2C8u;
    SET_GPR_U32(ctx, 31, 0x1FC2D0u);
    ctx->pc = 0x1FC2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC2C8u;
    // 0x1fc2cc: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FC2C8u, 0x1FC2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC2D0u;
label_1fc2d0:
    // 0x1fc2d0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1fc2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1fc2d4: 0x24733fd8  addiu       $s3, $v1, 0x3FD8
    ctx->pc = 0x1fc2d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16344));
label_1fc2d8:
    // 0x1fc2d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fc2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fc2dc: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1fc2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1fc2e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fc2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fc2e4: 0x10c2003b  beq         $a2, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1FC2E4u;
    {
        const bool branch_taken_0x1fc2e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC2E4u;
        // 0x1fc2e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc2e4) {
            ctx->pc = 0x1FC3D4u;
            goto label_1fc3d4;
        }
    }
    ctx->pc = 0x1FC2ECu;
    // 0x1fc2ec: 0x26c5d938  addiu       $a1, $s6, -0x26C8
    ctx->pc = 0x1fc2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957368));
    // 0x1fc2f0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1fc2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fc2f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC2F4u;
    SET_GPR_U32(ctx, 31, 0x1FC2FCu);
    ctx->pc = 0x1FC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC2F4u;
    // 0x1fc2f8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC2F4u, 0x1FC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC2FCu;
label_1fc2fc:
    // 0x1fc2fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fc2fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc300: 0x56200035  bnel        $s1, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x1FC300u;
    {
        const bool branch_taken_0x1fc300 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc300) {
            ctx->pc = 0x1FC304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC300u;
            // 0x1fc304: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC3D8u;
            goto label_1fc3d8;
        }
    }
    ctx->pc = 0x1FC308u;
    // 0x1fc308: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fc308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fc30c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1fc30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fc310: 0x27a3003c  addiu       $v1, $sp, 0x3C
    ctx->pc = 0x1fc310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1fc314: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1fc314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1fc318: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1fc318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1fc31c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fc31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc320: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1fc320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1fc324: 0x26a53450  addiu       $a1, $s5, 0x3450
    ctx->pc = 0x1fc324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13392));
    // 0x1fc328: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x1fc328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x1fc32c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1fc32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1fc330: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1fc330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1fc334: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1fc334u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1fc338: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x1fc338u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1fc33c: 0x27aa0034  addiu       $t2, $sp, 0x34
    ctx->pc = 0x1fc33cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1fc340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FC340u;
    SET_GPR_U32(ctx, 31, 0x1FC348u);
    ctx->pc = 0x1FC344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC340u;
    // 0x1fc344: 0x27ab0038  addiu       $t3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FC340u, 0x1FC348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC348u;
label_1fc348:
    // 0x1fc348: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fc348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc34c: 0x56200022  bnel        $s1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FC34Cu;
    {
        const bool branch_taken_0x1fc34c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc34c) {
            ctx->pc = 0x1FC350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC34Cu;
            // 0x1fc350: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC3D8u;
            goto label_1fc3d8;
        }
    }
    ctx->pc = 0x1FC354u;
    // 0x1fc354: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1fc354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1fc358: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1fc358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fc35c: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1fc35cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fc360: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x1fc360u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1fc364: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x1fc364u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1fc368: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1fc368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1fc36c: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x1fc36cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1fc370: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1fc370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fc374: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1fc374u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1fc378: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1fc378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fc37c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1fc37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1fc380: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1fc380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fc384: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x1fc384u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1fc388: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x1fc388u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fc38c: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x1fc38cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1fc390: 0x1445021  addu        $t2, $t2, $a0
    ctx->pc = 0x1fc390u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x1fc394: 0x8e0d0014  lw          $t5, 0x14($s0)
    ctx->pc = 0x1fc394u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1fc398: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x1fc398u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x1fc39c: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x1fc39cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1fc3a0: 0x1866021  addu        $t4, $t4, $a2
    ctx->pc = 0x1fc3a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x1fc3a4: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x1fc3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1fc3a8: 0x1a76821  addu        $t5, $t5, $a3
    ctx->pc = 0x1fc3a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
    // 0x1fc3ac: 0x1c27021  addu        $t6, $t6, $v0
    ctx->pc = 0x1fc3acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x1fc3b0: 0xae080000  sw          $t0, 0x0($s0)
    ctx->pc = 0x1fc3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 8));
    // 0x1fc3b4: 0x1e37821  addu        $t7, $t7, $v1
    ctx->pc = 0x1fc3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1fc3b8: 0xae090004  sw          $t1, 0x4($s0)
    ctx->pc = 0x1fc3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 9));
    // 0x1fc3bc: 0xae0a0008  sw          $t2, 0x8($s0)
    ctx->pc = 0x1fc3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 10));
    // 0x1fc3c0: 0xae0b000c  sw          $t3, 0xC($s0)
    ctx->pc = 0x1fc3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 11));
    // 0x1fc3c4: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x1fc3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x1fc3c8: 0xae0d0014  sw          $t5, 0x14($s0)
    ctx->pc = 0x1fc3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 13));
    // 0x1fc3cc: 0xae0e0018  sw          $t6, 0x18($s0)
    ctx->pc = 0x1fc3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 14));
    // 0x1fc3d0: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x1fc3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
label_1fc3d4:
    // 0x1fc3d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fc3d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fc3d8:
    // 0x1fc3d8: 0x2e42001a  sltiu       $v0, $s2, 0x1A
    ctx->pc = 0x1fc3d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x1fc3dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC3DCu;
    {
        const bool branch_taken_0x1fc3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC3DCu;
        // 0x1fc3e0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc3dc) {
            ctx->pc = 0x1FC3ECu;
            goto label_1fc3ec;
        }
    }
    ctx->pc = 0x1FC3E4u;
    // 0x1fc3e4: 0x1220ffbc  beqz        $s1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1FC3E4u;
    {
        const bool branch_taken_0x1fc3e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3e4) {
            ctx->pc = 0x1FC2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fc2d8;
        }
    }
    ctx->pc = 0x1FC3ECu;
label_1fc3ec:
    // 0x1fc3ec: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1FC3ECu;
    SET_GPR_U32(ctx, 31, 0x1FC3F4u);
    ctx->pc = 0x1FC3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC3ECu;
    // 0x1fc3f0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1FC3ECu, 0x1FC3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC3F4u;
label_1fc3f4:
    // 0x1fc3f4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1fc3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1fc3f8: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1FC3F8u;
    SET_GPR_U32(ctx, 31, 0x1FC400u);
    ctx->pc = 0x1FC3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC3F8u;
    // 0x1fc3fc: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1FC3F8u, 0x1FC400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC400u;
label_1fc400:
    // 0x1fc400: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1fc400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1fc404: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fc404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc408: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1fc408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fc40c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1fc40cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fc410: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1fc410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fc414: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1fc414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fc418: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1fc418u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fc41c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1fc41cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fc420: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1fc420u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fc424: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1fc424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fc428: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC428u;
        // 0x1fc42c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC430u;
}
