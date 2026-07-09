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

// Function: sub_007FF238
// Address: 0x7ff238 - 0x7ff4b8
void sub_007FF238_0x7ff238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FF238_0x7ff238");
#endif

    switch (ctx->pc) {
        case 0x7ff290u: goto label_7ff290;
        case 0x7ff2c8u: goto label_7ff2c8;
        case 0x7ff3c8u: goto label_7ff3c8;
        case 0x7ff430u: goto label_7ff430;
        case 0x7ff48cu: goto label_7ff48c;
        default: break;
    }

    ctx->pc = 0x7ff238u;

    // 0x7ff238: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ff238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ff23c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7ff23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7ff240: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7ff240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7ff244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ff244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff248: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7ff248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7ff24c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7ff24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff250: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7ff250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7ff254: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ff254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff258: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7ff258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7ff25c: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x7ff25cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7ff260: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7ff260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7ff264: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7ff264u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff268: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ff268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ff26c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff270: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff274: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7ff274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7ff278: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ff278u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ff27c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x7ff27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7ff280: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7ff280u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x7ff284: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x7ff284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7ff288: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF288u;
    SET_GPR_U32(ctx, 31, 0x7FF290u);
    ctx->pc = 0x7FF28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF288u;
    // 0x7ff28c: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF288u, 0x7FF290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF290u;
label_7ff290:
    // 0x7ff290: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7ff290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ff294: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x7ff294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x7ff298: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7FF298u;
    {
        const bool branch_taken_0x7ff298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF298u;
        // 0x7ff29c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff298) {
            ctx->pc = 0x7FF2CCu;
            goto label_7ff2cc;
        }
    }
    ctx->pc = 0x7FF2A0u;
    // 0x7ff2a0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7ff2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7ff2a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff2a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff2ac: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7ff2acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff2b0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ff2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ff2b4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7ff2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7ff2b8: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x7ff2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x7ff2bc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x7ff2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7ff2c0: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF2C0u;
    SET_GPR_U32(ctx, 31, 0x7FF2C8u);
    ctx->pc = 0x7FF2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF2C0u;
    // 0x7ff2c4: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF2C0u, 0x7FF2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF2C8u;
label_7ff2c8:
    // 0x7ff2c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7ff2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7ff2cc:
    // 0x7ff2cc: 0x2c620034  sltiu       $v0, $v1, 0x34
    ctx->pc = 0x7ff2ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
    // 0x7ff2d0: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x7FF2D0u;
    {
        const bool branch_taken_0x7ff2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF2D0u;
        // 0x7ff2d4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff2d0) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF2D8u;
    // 0x7ff2d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7ff2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7ff2dc: 0x24421900  addiu       $v0, $v0, 0x1900
    ctx->pc = 0x7ff2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6400));
    // 0x7ff2e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ff2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ff2e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ff2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ff2e8: 0x800008  jr          $a0
    ctx->pc = 0x7FF2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7FF2F0u: goto label_7ff2f0;
            case 0x7FF304u: goto label_7ff304;
            case 0x7FF318u: goto label_7ff318;
            case 0x7FF328u: goto label_7ff328;
            case 0x7FF340u: goto label_7ff340;
            case 0x7FF358u: goto label_7ff358;
            case 0x7FF364u: goto label_7ff364;
            case 0x7FF37Cu: goto label_7ff37c;
            case 0x7FF394u: goto label_7ff394;
            case 0x7FF3B4u: goto label_7ff3b4;
            case 0x7FF3D8u: goto label_7ff3d8;
            case 0x7FF3F8u: goto label_7ff3f8;
            case 0x7FF414u: goto label_7ff414;
            case 0x7FF458u: goto label_7ff458;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF2E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7FF2F0u;
label_7ff2f0:
    // 0x7ff2f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7ff2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ff2f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7ff2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7ff2f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7ff2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ff2fc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x7FF2FCu;
    {
        const bool branch_taken_0x7ff2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF2FCu;
        // 0x7ff300: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff2fc) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF304u;
label_7ff304:
    // 0x7ff304: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7ff304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ff308: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7ff308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7ff30c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x7ff30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ff310: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x7FF310u;
    {
        const bool branch_taken_0x7ff310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF310u;
        // 0x7ff314: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff310) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF318u;
label_7ff318:
    // 0x7ff318: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7ff318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7ff31c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7ff31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ff320: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x7FF320u;
    {
        const bool branch_taken_0x7ff320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF320u;
        // 0x7ff324: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff320) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF328u;
label_7ff328:
    // 0x7ff328: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff32c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7ff32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ff330: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff334: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff338: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7FF338u;
    {
        const bool branch_taken_0x7ff338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF338u;
        // 0x7ff33c: 0x8042fff8  lb          $v0, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff338) {
            ctx->pc = 0x7FF3A8u;
            goto label_7ff3a8;
        }
    }
    ctx->pc = 0x7FF340u;
label_7ff340:
    // 0x7ff340: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff344: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7ff344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ff348: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff34c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff350: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7FF350u;
    {
        const bool branch_taken_0x7ff350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF350u;
        // 0x7ff354: 0x8442fff8  lh          $v0, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff350) {
            ctx->pc = 0x7FF3A8u;
            goto label_7ff3a8;
        }
    }
    ctx->pc = 0x7FF358u;
label_7ff358:
    // 0x7ff358: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff35c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7FF35Cu;
    {
        const bool branch_taken_0x7ff35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF35Cu;
        // 0x7ff360: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff35c) {
            ctx->pc = 0x7FF39Cu;
            goto label_7ff39c;
        }
    }
    ctx->pc = 0x7FF364u;
label_7ff364:
    // 0x7ff364: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff368: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7ff368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ff36c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff370: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff374: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7FF374u;
    {
        const bool branch_taken_0x7ff374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF374u;
        // 0x7ff378: 0x9042fff8  lbu         $v0, -0x8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff374) {
            ctx->pc = 0x7FF3A8u;
            goto label_7ff3a8;
        }
    }
    ctx->pc = 0x7FF37Cu;
label_7ff37c:
    // 0x7ff37c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff380: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7ff380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ff384: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff388: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff38c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7FF38Cu;
    {
        const bool branch_taken_0x7ff38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF38Cu;
        // 0x7ff390: 0x9442fff8  lhu         $v0, -0x8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff38c) {
            ctx->pc = 0x7FF3A8u;
            goto label_7ff3a8;
        }
    }
    ctx->pc = 0x7FF394u;
label_7ff394:
    // 0x7ff394: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff398: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7ff398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7ff39c:
    // 0x7ff39c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff3a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff3a4: 0x8c42fff8  lw          $v0, -0x8($v0)
    ctx->pc = 0x7ff3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7ff3a8:
    // 0x7ff3a8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x7ff3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x7ff3ac: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x7FF3ACu;
    {
        const bool branch_taken_0x7ff3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF3ACu;
        // 0x7ff3b0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff3ac) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF3B4u;
label_7ff3b4:
    // 0x7ff3b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff3b8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff3bc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff3c0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x7FF3C0u;
    SET_GPR_U32(ctx, 31, 0x7FF3C8u);
    ctx->pc = 0x7FF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF3C0u;
    // 0x7ff3c4: 0xdc44fff8  ld          $a0, -0x8($v0) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x7FF3C0u, 0x7FF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF3C8u;
label_7ff3c8:
    // 0x7ff3c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7ff3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ff3cc: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x7ff3ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x7ff3d0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7FF3D0u;
    {
        const bool branch_taken_0x7ff3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF3D0u;
        // 0x7ff3d4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff3d0) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF3D8u;
label_7ff3d8:
    // 0x7ff3d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff3dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ff3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff3e0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff3e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff3e8: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7ff3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7ff3ec: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x7ff3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x7ff3f0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7FF3F0u;
    {
        const bool branch_taken_0x7ff3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF3F0u;
        // 0x7ff3f4: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff3f0) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF3F8u;
label_7ff3f8:
    // 0x7ff3f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff3fc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff400: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff404: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7ff404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7ff408: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7ff408u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7ff40c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7FF40Cu;
    {
        const bool branch_taken_0x7ff40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF40Cu;
        // 0x7ff410: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff40c) {
            ctx->pc = 0x7FF458u;
            goto label_7ff458;
        }
    }
    ctx->pc = 0x7FF414u;
label_7ff414:
    // 0x7ff414: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ff414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff41c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7ff41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff420: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7ff420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff424: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7ff424u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff428: 0xc1ffa74  jal         func_7FE9D0
    ctx->pc = 0x7FF428u;
    SET_GPR_U32(ctx, 31, 0x7FF430u);
    ctx->pc = 0x7FF42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF428u;
    // 0x7ff42c: 0x37a90004  ori         $t1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE9D0u, 0x7FF428u, 0x7FF430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF430u;
label_7ff430:
    // 0x7ff430: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7ff430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ff434: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x7ff434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7ff438: 0x9fa40000  lwu         $a0, 0x0($sp)
    ctx->pc = 0x7ff438u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff43c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7ff43cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff440: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7ff440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7ff444: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x7ff444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x7ff448: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7ff448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7ff44c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7ff44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7ff450: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7ff450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7ff454: 0xfe240008  sd          $a0, 0x8($s1)
    ctx->pc = 0x7ff454u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 4));
label_7ff458:
    // 0x7ff458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ff458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff45c: 0x16a2000c  bne         $s5, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7FF45Cu;
    {
        const bool branch_taken_0x7ff45c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FF460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF45Cu;
        // 0x7ff460: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff45c) {
            ctx->pc = 0x7FF490u;
            goto label_7ff490;
        }
    }
    ctx->pc = 0x7FF464u;
    // 0x7ff464: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x7ff464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7ff468: 0x26460010  addiu       $a2, $s2, 0x10
    ctx->pc = 0x7ff468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7ff46c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff474: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7ff474u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x7ff478: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7ff478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7ff47c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7ff47cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x7ff480: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7ff480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7ff484: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF484u;
    SET_GPR_U32(ctx, 31, 0x7FF48Cu);
    ctx->pc = 0x7FF488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF484u;
    // 0x7ff488: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF484u, 0x7FF48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF48Cu;
label_7ff48c:
    // 0x7ff48c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7ff48cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7ff490:
    // 0x7ff490: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ff490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ff494: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ff494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ff498: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ff498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ff49c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ff49cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ff4a0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ff4a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ff4a4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ff4a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ff4a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ff4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ff4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7FF4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF4ACu;
        // 0x7ff4b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FF4B4u;
    // 0x7ff4b4: 0x0  nop
    ctx->pc = 0x7ff4b4u;
    // NOP
}
