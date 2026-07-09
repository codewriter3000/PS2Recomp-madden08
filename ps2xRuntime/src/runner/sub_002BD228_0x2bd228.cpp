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

// Function: sub_002BD228
// Address: 0x2bd228 - 0x2bd378
void sub_002BD228_0x2bd228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BD228_0x2bd228");
#endif

    switch (ctx->pc) {
        case 0x2bd288u: goto label_2bd288;
        case 0x2bd290u: goto label_2bd290;
        case 0x2bd298u: goto label_2bd298;
        case 0x2bd2acu: goto label_2bd2ac;
        case 0x2bd2dcu: goto label_2bd2dc;
        case 0x2bd2f8u: goto label_2bd2f8;
        case 0x2bd30cu: goto label_2bd30c;
        case 0x2bd34cu: goto label_2bd34c;
        default: break;
    }

    ctx->pc = 0x2bd228u;

    // 0x2bd228: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2bd228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2bd22c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2bd22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2bd230: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2bd230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2bd234: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bd234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bd238: 0x247263e8  addiu       $s2, $v1, 0x63E8
    ctx->pc = 0x2bd238u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 25576));
    // 0x2bd23c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2bd23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2bd240: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2bd240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2bd244: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bd244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bd248: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2bd248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2bd24c: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2bd24cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2bd250: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2bd250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2bd254: 0x26104bf0  addiu       $s0, $s0, 0x4BF0
    ctx->pc = 0x2bd254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19440));
    // 0x2bd258: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2bd258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2bd25c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x2bd25cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2bd260: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bd260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bd264: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x2bd264u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd268: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2bd268u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8863F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8863F0u, _value); } while (0);
    // 0x2bd26c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2bd26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd270: 0xac6063e8  sw          $zero, 0x63E8($v1)
    ctx->pc = 0x2bd270u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8863E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8863E8u, _value); } while (0);
    // 0x2bd274: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2bd274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd278: 0xa3b40010  sb          $s4, 0x10($sp)
    ctx->pc = 0x2bd278u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 20));
    // 0x2bd27c: 0xa6400004  sh          $zero, 0x4($s2)
    ctx->pc = 0x2bd27cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8863ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863ECu, _value); } while (0);
    // 0x2bd280: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD280u;
    SET_GPR_U32(ctx, 31, 0x2BD288u);
    ctx->pc = 0x2BD284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD280u;
    // 0x2bd284: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD280u, 0x2BD288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD288u;
label_2bd288:
    // 0x2bd288: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD288u;
    SET_GPR_U32(ctx, 31, 0x2BD290u);
    ctx->pc = 0x2BD28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD288u;
    // 0x2bd28c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD288u, 0x2BD290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD290u;
label_2bd290:
    // 0x2bd290: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD290u;
    SET_GPR_U32(ctx, 31, 0x2BD298u);
    ctx->pc = 0x2BD294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD290u;
    // 0x2bd294: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD290u, 0x2BD298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD298u;
label_2bd298:
    // 0x2bd298: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd29c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd2a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2bd2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd2a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD2A4u;
    SET_GPR_U32(ctx, 31, 0x2BD2ACu);
    ctx->pc = 0x2BD2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD2A4u;
    // 0x2bd2a8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD2A4u, 0x2BD2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD2ACu;
label_2bd2ac:
    // 0x2bd2ac: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2bd2acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd2b0: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x2bd2b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x2bd2b4: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2BD2B4u;
    {
        const bool branch_taken_0x2bd2b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD2B4u;
        // 0x2bd2b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd2b4) {
            ctx->pc = 0x2BD338u;
            goto label_2bd338;
        }
    }
    ctx->pc = 0x2BD2BCu;
    // 0x2bd2bc: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2BD2BCu;
    {
        const bool branch_taken_0x2bd2bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD2BCu;
        // 0x2bd2c0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd2bc) {
            ctx->pc = 0x2BD2E8u;
            goto label_2bd2e8;
        }
    }
    ctx->pc = 0x2BD2C4u;
    // 0x2bd2c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2bd2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd2c8: 0x24a54c40  addiu       $a1, $a1, 0x4C40
    ctx->pc = 0x2bd2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19520));
    // 0x2bd2cc: 0xa6400004  sh          $zero, 0x4($s2)
    ctx->pc = 0x2bd2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bd2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bd2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd2d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD2D4u;
    SET_GPR_U32(ctx, 31, 0x2BD2DCu);
    ctx->pc = 0x2BD2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD2D4u;
    // 0x2bd2d8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD2D4u, 0x2BD2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD2DCu;
label_2bd2dc:
    // 0x2bd2dc: 0x83a30010  lb          $v1, 0x10($sp)
    ctx->pc = 0x2bd2dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd2e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2BD2E0u;
    {
        const bool branch_taken_0x2bd2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD2E0u;
        // 0x2bd2e4: 0x2c730001  sltiu       $s3, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd2e0) {
            ctx->pc = 0x2BD338u;
            goto label_2bd338;
        }
    }
    ctx->pc = 0x2BD2E8u;
label_2bd2e8:
    // 0x2bd2e8: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2BD2E8u;
    {
        const bool branch_taken_0x2bd2e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD2E8u;
        // 0x2bd2ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd2e8) {
            ctx->pc = 0x2BD32Cu;
            goto label_2bd32c;
        }
    }
    ctx->pc = 0x2BD2F0u;
    // 0x2bd2f0: 0x3c130017  lui         $s3, 0x17
    ctx->pc = 0x2bd2f0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
    // 0x2bd2f4: 0xa6500004  sh          $s0, 0x4($s2)
    ctx->pc = 0x2bd2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 16));
label_2bd2f8:
    // 0x2bd2f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bd2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd2fc: 0x26654c40  addiu       $a1, $s3, 0x4C40
    ctx->pc = 0x2bd2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 19520));
    // 0x2bd300: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2bd300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd304: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD304u;
    SET_GPR_U32(ctx, 31, 0x2BD30Cu);
    ctx->pc = 0x2BD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD304u;
    // 0x2bd308: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD304u, 0x2BD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD30Cu;
label_2bd30c:
    // 0x2bd30c: 0x83a20010  lb          $v0, 0x10($sp)
    ctx->pc = 0x2bd30cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd310: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x2bd310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2bd314: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BD314u;
    {
        const bool branch_taken_0x2bd314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bd314) {
            ctx->pc = 0x2BD318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD314u;
            // 0x2bd318: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD31Cu;
            goto label_2bd31c;
        }
    }
    ctx->pc = 0x2BD31Cu;
label_2bd31c:
    // 0x2bd31c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2bd31cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2bd320: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x2bd320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2bd324: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x2BD324u;
    {
        const bool branch_taken_0x2bd324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bd324) {
            ctx->pc = 0x2BD328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD324u;
            // 0x2bd328: 0xa6500004  sh          $s0, 0x4($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bd2f8;
        }
    }
    ctx->pc = 0x2BD32Cu;
label_2bd32c:
    // 0x2bd32c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x2bd32cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd330: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2bd330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2bd334: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2bd334u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2bd338:
    // 0x2bd338: 0x8ea263e8  lw          $v0, 0x63E8($s5)
    ctx->pc = 0x2bd338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 25576)));
    // 0x2bd33c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD33Cu;
    {
        const bool branch_taken_0x2bd33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD33Cu;
        // 0x2bd340: 0x26a463e8  addiu       $a0, $s5, 0x63E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 25576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd33c) {
            ctx->pc = 0x2BD34Cu;
            goto label_2bd34c;
        }
    }
    ctx->pc = 0x2BD344u;
    // 0x2bd344: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BD344u;
    SET_GPR_U32(ctx, 31, 0x2BD34Cu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BD344u, 0x2BD34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD34Cu;
label_2bd34c:
    // 0x2bd34c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2bd34cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd350: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2bd350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2bd354: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2bd354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2bd358: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2bd358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bd35c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2bd35cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bd360: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2bd360u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bd364: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2bd364u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bd368: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bd368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd36c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD36Cu;
        // 0x2bd370: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD374u;
    // 0x2bd374: 0x0  nop
    ctx->pc = 0x2bd374u;
    // NOP
}
