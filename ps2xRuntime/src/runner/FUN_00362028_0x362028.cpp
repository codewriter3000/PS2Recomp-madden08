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

// Function: FUN_00362028
// Address: 0x362028 - 0x362120
void FUN_00362028_0x362028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362028_0x362028");
#endif

    switch (ctx->pc) {
        case 0x362028u: goto label_362028;
        case 0x36202cu: goto label_36202c;
        case 0x362030u: goto label_362030;
        case 0x362034u: goto label_362034;
        case 0x362038u: goto label_362038;
        case 0x36203cu: goto label_36203c;
        case 0x362040u: goto label_362040;
        case 0x362044u: goto label_362044;
        case 0x362048u: goto label_362048;
        case 0x36204cu: goto label_36204c;
        case 0x362050u: goto label_362050;
        case 0x362054u: goto label_362054;
        case 0x362058u: goto label_362058;
        case 0x36205cu: goto label_36205c;
        case 0x362060u: goto label_362060;
        case 0x362064u: goto label_362064;
        case 0x362068u: goto label_362068;
        case 0x36206cu: goto label_36206c;
        case 0x362070u: goto label_362070;
        case 0x362074u: goto label_362074;
        case 0x362078u: goto label_362078;
        case 0x36207cu: goto label_36207c;
        case 0x362080u: goto label_362080;
        case 0x362084u: goto label_362084;
        case 0x362088u: goto label_362088;
        case 0x36208cu: goto label_36208c;
        case 0x362090u: goto label_362090;
        case 0x362094u: goto label_362094;
        case 0x362098u: goto label_362098;
        case 0x36209cu: goto label_36209c;
        case 0x3620a0u: goto label_3620a0;
        case 0x3620a4u: goto label_3620a4;
        case 0x3620a8u: goto label_3620a8;
        case 0x3620acu: goto label_3620ac;
        case 0x3620b0u: goto label_3620b0;
        case 0x3620b4u: goto label_3620b4;
        case 0x3620b8u: goto label_3620b8;
        case 0x3620bcu: goto label_3620bc;
        case 0x3620c0u: goto label_3620c0;
        case 0x3620c4u: goto label_3620c4;
        case 0x3620c8u: goto label_3620c8;
        case 0x3620ccu: goto label_3620cc;
        case 0x3620d0u: goto label_3620d0;
        case 0x3620d4u: goto label_3620d4;
        case 0x3620d8u: goto label_3620d8;
        case 0x3620dcu: goto label_3620dc;
        case 0x3620e0u: goto label_3620e0;
        case 0x3620e4u: goto label_3620e4;
        case 0x3620e8u: goto label_3620e8;
        case 0x3620ecu: goto label_3620ec;
        case 0x3620f0u: goto label_3620f0;
        case 0x3620f4u: goto label_3620f4;
        case 0x3620f8u: goto label_3620f8;
        case 0x3620fcu: goto label_3620fc;
        case 0x362100u: goto label_362100;
        case 0x362104u: goto label_362104;
        case 0x362108u: goto label_362108;
        case 0x36210cu: goto label_36210c;
        case 0x362110u: goto label_362110;
        case 0x362114u: goto label_362114;
        case 0x362118u: goto label_362118;
        case 0x36211cu: goto label_36211c;
        default: break;
    }

    ctx->pc = 0x362028u;

label_362028:
    // 0x362028: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x362028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36202c:
    // 0x36202c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_362030:
    // 0x362030: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x362030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_362034:
    // 0x362034: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x362034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362038:
    // 0x362038: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x362038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36203c:
    // 0x36203c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x36203cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362040:
    // 0x362040: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x362040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_362044:
    // 0x362044: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x362044u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362048:
    // 0x362048: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x362048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36204c:
    // 0x36204c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x36204cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362050:
    // 0x362050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362054:
    // 0x362054: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x362054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_362058:
    // 0x362058: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x362058u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_36205c:
    // 0x36205c: 0x0  nop
    ctx->pc = 0x36205cu;
    // NOP
label_362060:
    // 0x362060: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x362060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_362064:
    // 0x362064: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_362068:
    if (ctx->pc == 0x362068u) {
        ctx->pc = 0x362068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362064u;
        // 0x362068: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36206Cu;
        goto label_36206c;
    }
    ctx->pc = 0x362064u;
    {
        const bool branch_taken_0x362064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x362068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362064u;
        // 0x362068: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362064) {
            ctx->pc = 0x3620A4u;
            goto label_3620a4;
        }
    }
    ctx->pc = 0x36206Cu;
label_36206c:
    // 0x36206c: 0xc116efa  jal         func_45BBE8
label_362070:
    if (ctx->pc == 0x362070u) {
        ctx->pc = 0x362070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36206Cu;
        // 0x362070: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362074u;
        goto label_362074;
    }
    ctx->pc = 0x36206Cu;
    SET_GPR_U32(ctx, 31, 0x362074u);
    ctx->pc = 0x362070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36206Cu;
    // 0x362070: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36206Cu, 0x362074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362074u;
label_362074:
    // 0x362074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362078:
    // 0x362078: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x362078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36207c:
    // 0x36207c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36207cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_362080:
    // 0x362080: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x362080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_362084:
    // 0x362084: 0x40f809  jalr        $v0
label_362088:
    if (ctx->pc == 0x362088u) {
        ctx->pc = 0x362088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362084u;
        // 0x362088: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36208Cu;
        goto label_36208c;
    }
    ctx->pc = 0x362084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36208Cu);
        ctx->pc = 0x362088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362084u;
        // 0x362088: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362084u, 0x36208Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36208Cu;
label_36208c:
    // 0x36208c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36208cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362090:
    // 0x362090: 0xc1eb932  jal         func_7AE4C8
label_362094:
    if (ctx->pc == 0x362094u) {
        ctx->pc = 0x362094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362090u;
        // 0x362094: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362098u;
        goto label_362098;
    }
    ctx->pc = 0x362090u;
    SET_GPR_U32(ctx, 31, 0x362098u);
    ctx->pc = 0x362094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362090u;
    // 0x362094: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x362090u, 0x362098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362098u;
label_362098:
    // 0x362098: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_36209c:
    if (ctx->pc == 0x36209Cu) {
        ctx->pc = 0x36209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362098u;
        // 0x36209c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3620A0u;
        goto label_3620a0;
    }
    ctx->pc = 0x362098u;
    {
        const bool branch_taken_0x362098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362098u;
        // 0x36209c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362098) {
            ctx->pc = 0x362060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_362060;
        }
    }
    ctx->pc = 0x3620A0u;
label_3620a0:
    // 0x3620a0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x3620a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3620a4:
    // 0x3620a4: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
label_3620a8:
    if (ctx->pc == 0x3620A8u) {
        ctx->pc = 0x3620A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3620A4u;
        // 0x3620a8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3620ACu;
        goto label_3620ac;
    }
    ctx->pc = 0x3620A4u;
    {
        const bool branch_taken_0x3620a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3620A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3620A4u;
        // 0x3620a8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3620a4) {
            ctx->pc = 0x3620FCu;
            goto label_3620fc;
        }
    }
    ctx->pc = 0x3620ACu;
label_3620ac:
    // 0x3620ac: 0xc117a02  jal         func_45E808
label_3620b0:
    if (ctx->pc == 0x3620B0u) {
        ctx->pc = 0x3620B4u;
        goto label_3620b4;
    }
    ctx->pc = 0x3620ACu;
    SET_GPR_U32(ctx, 31, 0x3620B4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3620ACu, 0x3620B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3620B4u;
label_3620b4:
    // 0x3620b4: 0xc117170  jal         func_45C5C0
label_3620b8:
    if (ctx->pc == 0x3620B8u) {
        ctx->pc = 0x3620B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3620B4u;
        // 0x3620b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3620BCu;
        goto label_3620bc;
    }
    ctx->pc = 0x3620B4u;
    SET_GPR_U32(ctx, 31, 0x3620BCu);
    ctx->pc = 0x3620B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3620B4u;
    // 0x3620b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3620B4u, 0x3620BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3620BCu;
label_3620bc:
    // 0x3620bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3620bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3620c0:
    // 0x3620c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3620c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3620c4:
    // 0x3620c4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x3620c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3620c8:
    // 0x3620c8: 0xc115ce6  jal         func_457398
label_3620cc:
    if (ctx->pc == 0x3620CCu) {
        ctx->pc = 0x3620CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3620C8u;
        // 0x3620cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3620D0u;
        goto label_3620d0;
    }
    ctx->pc = 0x3620C8u;
    SET_GPR_U32(ctx, 31, 0x3620D0u);
    ctx->pc = 0x3620CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3620C8u;
    // 0x3620cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3620C8u, 0x3620D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3620D0u;
label_3620d0:
    // 0x3620d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3620d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3620d4:
    // 0x3620d4: 0xc0dd410  jal         func_375040
label_3620d8:
    if (ctx->pc == 0x3620D8u) {
        ctx->pc = 0x3620D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3620D4u;
        // 0x3620d8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3620DCu;
        goto label_3620dc;
    }
    ctx->pc = 0x3620D4u;
    SET_GPR_U32(ctx, 31, 0x3620DCu);
    ctx->pc = 0x3620D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3620D4u;
    // 0x3620d8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x375040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x375040u, 0x3620D4u, 0x3620DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3620DCu;
label_3620dc:
    // 0x3620dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3620dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3620e0:
    // 0x3620e0: 0xc117a4c  jal         func_45E930
label_3620e4:
    if (ctx->pc == 0x3620E4u) {
        ctx->pc = 0x3620E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3620E0u;
        // 0x3620e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3620E8u;
        goto label_3620e8;
    }
    ctx->pc = 0x3620E0u;
    SET_GPR_U32(ctx, 31, 0x3620E8u);
    ctx->pc = 0x3620E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3620E0u;
    // 0x3620e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3620E0u, 0x3620E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3620E8u;
label_3620e8:
    // 0x3620e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3620e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3620ec:
    // 0x3620ec: 0x26640020  addiu       $a0, $s3, 0x20
    ctx->pc = 0x3620ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
label_3620f0:
    // 0x3620f0: 0xc116f22  jal         func_45BC88
label_3620f4:
    if (ctx->pc == 0x3620F4u) {
        ctx->pc = 0x3620F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3620F0u;
        // 0x3620f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3620F8u;
        goto label_3620f8;
    }
    ctx->pc = 0x3620F0u;
    SET_GPR_U32(ctx, 31, 0x3620F8u);
    ctx->pc = 0x3620F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3620F0u;
    // 0x3620f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3620F0u, 0x3620F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3620F8u;
label_3620f8:
    // 0x3620f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3620f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3620fc:
    // 0x3620fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3620fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_362100:
    // 0x362100: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x362100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_362104:
    // 0x362104: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x362104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_362108:
    // 0x362108: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x362108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36210c:
    // 0x36210c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36210cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362110:
    // 0x362110: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x362110u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362114:
    // 0x362114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362118:
    // 0x362118: 0x3e00008  jr          $ra
label_36211c:
    if (ctx->pc == 0x36211Cu) {
        ctx->pc = 0x36211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362118u;
        // 0x36211c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362120u;
        goto label_fallthrough_0x362118;
    }
    ctx->pc = 0x362118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362118u;
        // 0x36211c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362118:
    ctx->pc = 0x362120u;
}
