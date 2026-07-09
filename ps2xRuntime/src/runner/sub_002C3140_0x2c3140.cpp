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

// Function: sub_002C3140
// Address: 0x2c3140 - 0x2c3238
void sub_002C3140_0x2c3140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3140_0x2c3140");
#endif

    switch (ctx->pc) {
        case 0x2c3198u: goto label_2c3198;
        case 0x2c31b8u: goto label_2c31b8;
        case 0x2c31d4u: goto label_2c31d4;
        case 0x2c31e4u: goto label_2c31e4;
        default: break;
    }

    ctx->pc = 0x2c3140u;

    // 0x2c3140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c3140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c3144: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c3144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3148: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c3148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c314c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c314cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c3150: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3154: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c3154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c3158: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c3158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c315c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c3160: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c3160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c3164: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3164u;
    {
        const bool branch_taken_0x2c3164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3164u;
        // 0x2c3168: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3164) {
            ctx->pc = 0x2C3180u;
            goto label_2c3180;
        }
    }
    ctx->pc = 0x2C316Cu;
    // 0x2c316c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c316cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c3170: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c3174: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c3174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3178: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c317c: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c317cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3180:
    // 0x2c3180: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C3180u;
    {
        const bool branch_taken_0x2c3180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3180u;
        // 0x2c3184: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3180) {
            ctx->pc = 0x2C3210u;
            goto label_2c3210;
        }
    }
    ctx->pc = 0x2C3188u;
    // 0x2c3188: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x2c3188u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x2c318c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2c318cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3190: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x2c3190u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c3194: 0x3673fffe  ori         $s3, $s3, 0xFFFE
    ctx->pc = 0x2c3194u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65534);
label_2c3198:
    // 0x2c3198: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c3198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c319c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c319cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c31a0: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x2c31a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c31a4: 0x54750015  bnel        $v1, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C31A4u;
    {
        const bool branch_taken_0x2c31a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x2c31a4) {
            ctx->pc = 0x2C31A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C31A4u;
            // 0x2c31a8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C31FCu;
            goto label_2c31fc;
        }
    }
    ctx->pc = 0x2C31ACu;
    // 0x2c31ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c31acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c31b0: 0xc0b0c8e  jal         func_2C3238
    ctx->pc = 0x2C31B0u;
    SET_GPR_U32(ctx, 31, 0x2C31B8u);
    ctx->pc = 0x2C31B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C31B0u;
    // 0x2c31b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3238u, 0x2C31B0u, 0x2C31B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C31B8u;
label_2c31b8:
    // 0x2c31b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c31b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c31bc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c31bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c31c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c31c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c31c4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C31C4u;
    {
        const bool branch_taken_0x2c31c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c31c4) {
            ctx->pc = 0x2C31C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C31C4u;
            // 0x2c31c8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C31FCu;
            goto label_2c31fc;
        }
    }
    ctx->pc = 0x2C31CCu;
    // 0x2c31cc: 0xc0b1bb6  jal         func_2C6ED8
    ctx->pc = 0x2C31CCu;
    SET_GPR_U32(ctx, 31, 0x2C31D4u);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C31CCu, 0x2C31D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C31D4u;
label_2c31d4:
    // 0x2c31d4: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c31d4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c31d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c31d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c31dc: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C31DCu;
    SET_GPR_U32(ctx, 31, 0x2C31E4u);
    ctx->pc = 0x2C31E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C31DCu;
    // 0x2c31e0: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C31DCu, 0x2C31E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C31E4u;
label_2c31e4:
    // 0x2c31e4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c31e8: 0xa614000a  sh          $s4, 0xA($s0)
    ctx->pc = 0x2c31e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c31ec: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x2c31ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x2c31f0: 0xa6140006  sh          $s4, 0x6($s0)
    ctx->pc = 0x2c31f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c31f4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2c31f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2c31f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c31f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c31fc:
    // 0x2c31fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c31fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c3200: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c3200u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c3204: 0x2e43001a  sltiu       $v1, $s2, 0x1A
    ctx->pc = 0x2c3204u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c3208: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2C3208u;
    {
        const bool branch_taken_0x2c3208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3208u;
        // 0x2c320c: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3208) {
            ctx->pc = 0x2C3198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c3198;
        }
    }
    ctx->pc = 0x2C3210u;
label_2c3210:
    // 0x2c3210: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c3210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c3214: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c3214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c3218: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c3218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c321c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c321cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3220: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c3220u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3224: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c3224u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c322c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C322Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C322Cu;
        // 0x2c3230: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C322Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3234u;
    // 0x2c3234: 0x0  nop
    ctx->pc = 0x2c3234u;
    // NOP
}
