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

// Function: FUN_007d1fe8
// Address: 0x7d1fe8 - 0x7d20d8
void FUN_007d1fe8_0x7d1fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d1fe8_0x7d1fe8");
#endif

    switch (ctx->pc) {
        case 0x7d2034u: goto label_7d2034;
        case 0x7d2044u: goto label_7d2044;
        case 0x7d2058u: goto label_7d2058;
        case 0x7d2078u: goto label_7d2078;
        default: break;
    }

    ctx->pc = 0x7d1fe8u;

    // 0x7d1fe8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d1fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7d1fec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d1fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7d1ff0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7d1ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7d1ff4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d1ff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1ff8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d1ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7d1ffc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d1ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7d2000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2004: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d2004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7d2008: 0x90b00000  lbu         $s0, 0x0($a1)
    ctx->pc = 0x7d2008u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d200c: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x7d200cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7d2010: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D2010u;
    {
        const bool branch_taken_0x7d2010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2010u;
        // 0x7d2014: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2010) {
            ctx->pc = 0x7D2020u;
            goto label_7d2020;
        }
    }
    ctx->pc = 0x7D2018u;
    // 0x7d2018: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7D2018u;
    {
        const bool branch_taken_0x7d2018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2018u;
        // 0x7d201c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2018) {
            ctx->pc = 0x7D20B8u;
            goto label_7d20b8;
        }
    }
    ctx->pc = 0x7D2020u;
label_7d2020:
    // 0x7d2020: 0x109082  srl         $s2, $s0, 2
    ctx->pc = 0x7d2020u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
    // 0x7d2024: 0x32130003  andi        $s3, $s0, 0x3
    ctx->pc = 0x7d2024u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x7d2028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d2028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d202c: 0xc20c126  jal         func_830498
    ctx->pc = 0x7D202Cu;
    SET_GPR_U32(ctx, 31, 0x7D2034u);
    ctx->pc = 0x7D2030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D202Cu;
    // 0x7d2030: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830498u, 0x7D202Cu, 0x7D2034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2034u;
label_7d2034:
    // 0x7d2034: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7D2034u;
    {
        const bool branch_taken_0x7d2034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2034u;
        // 0x7d2038: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2034) {
            ctx->pc = 0x7D20B8u;
            goto label_7d20b8;
        }
    }
    ctx->pc = 0x7D203Cu;
    // 0x7d203c: 0xc1f47e4  jal         func_7D1F90
    ctx->pc = 0x7D203Cu;
    SET_GPR_U32(ctx, 31, 0x7D2044u);
    ctx->pc = 0x7D2040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D203Cu;
    // 0x7d2040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F90u, 0x7D203Cu, 0x7D2044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2044u;
label_7d2044:
    // 0x7d2044: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d2044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d2048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d204c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d204cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2050: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D2050u;
    SET_GPR_U32(ctx, 31, 0x7D2058u);
    ctx->pc = 0x7D2054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2050u;
    // 0x7d2054: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D2050u, 0x7D2058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2058u;
label_7d2058:
    // 0x7d2058: 0xa6120000  sh          $s2, 0x0($s0)
    ctx->pc = 0x7d2058u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x7d205c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x7d205cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7d2060: 0xa6130002  sh          $s3, 0x2($s0)
    ctx->pc = 0x7d2060u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 19));
    // 0x7d2064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7d2064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2068: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7d2068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7d206c: 0x2603000e  addiu       $v1, $s0, 0xE
    ctx->pc = 0x7d206cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
    // 0x7d2070: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x7d2070u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d2074: 0x0  nop
    ctx->pc = 0x7d2074u;
    // NOP
label_7d2078:
    // 0x7d2078: 0xa065fffa  sb          $a1, -0x6($v1)
    ctx->pc = 0x7d2078u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967290), (uint8_t)GPR_U32(ctx, 5));
    // 0x7d207c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7d207cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7d2080: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x7d2080u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d2084: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x7d2084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7d2088: 0x0  nop
    ctx->pc = 0x7d2088u;
    // NOP
    // 0x7d208c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7D208Cu;
    {
        const bool branch_taken_0x7d208c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D208Cu;
        // 0x7d2090: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d208c) {
            ctx->pc = 0x7D2078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2078;
        }
    }
    ctx->pc = 0x7D2094u;
    // 0x7d2094: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7d2094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7d2098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d2098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d209c: 0xa6230016  sh          $v1, 0x16($s1)
    ctx->pc = 0x7d209cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d20a0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7d20a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d20a4: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x7d20a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x7d20a8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7d20a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7d20ac: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x7d20acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x7d20b0: 0xa6230014  sh          $v1, 0x14($s1)
    ctx->pc = 0x7d20b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d20b4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7d20b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d20b8:
    // 0x7d20b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d20b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d20bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d20bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d20c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d20c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d20c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d20c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d20c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7d20c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d20cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d20ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d20d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D20D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D20D0u;
        // 0x7d20d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D20D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D20D8u;
}
