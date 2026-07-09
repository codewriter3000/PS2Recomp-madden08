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

// Function: sub_004B30C0
// Address: 0x4b30c0 - 0x4b31c0
void sub_004B30C0_0x4b30c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B30C0_0x4b30c0");
#endif

    switch (ctx->pc) {
        case 0x4b310cu: goto label_4b310c;
        case 0x4b3148u: goto label_4b3148;
        case 0x4b3158u: goto label_4b3158;
        case 0x4b3168u: goto label_4b3168;
        default: break;
    }

    ctx->pc = 0x4b30c0u;

    // 0x4b30c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b30c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b30c4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4b30c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b30c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b30cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b30ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b30d0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b30d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b30d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b30d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b30d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b30d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b30dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b30dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b30e0: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x4b30e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b30e4: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x4b30e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4b30e8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B30E8u;
    {
        const bool branch_taken_0x4b30e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B30ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B30E8u;
        // 0x4b30ec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b30e8) {
            ctx->pc = 0x4B3104u;
            goto label_4b3104;
        }
    }
    ctx->pc = 0x4B30F0u;
    // 0x4b30f0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4b30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b30f4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4b30f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4b30f8: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4B30F8u;
    {
        const bool branch_taken_0x4b30f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B30F8u;
        // 0x4b30fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b30f8) {
            ctx->pc = 0x4B31A0u;
            goto label_4b31a0;
        }
    }
    ctx->pc = 0x4B3100u;
    // 0x4b3100: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4b3100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b3104:
    // 0x4b3104: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4B3104u;
    SET_GPR_U32(ctx, 31, 0x4B310Cu);
    ctx->pc = 0x4B3108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3104u;
    // 0x4b3108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4B3104u, 0x4B310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B310Cu;
label_4b310c:
    // 0x4b310c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4B310Cu;
    {
        const bool branch_taken_0x4b310c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B310Cu;
        // 0x4b3110: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b310c) {
            ctx->pc = 0x4B31A4u;
            goto label_4b31a4;
        }
    }
    ctx->pc = 0x4B3114u;
    // 0x4b3114: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4b3114u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4b3118: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B3118u;
    {
        const bool branch_taken_0x4b3118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3118u;
        // 0x4b311c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3118) {
            ctx->pc = 0x4B3140u;
            goto label_4b3140;
        }
    }
    ctx->pc = 0x4B3120u;
    // 0x4b3120: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B3120u;
    {
        const bool branch_taken_0x4b3120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b3120) {
            ctx->pc = 0x4B3140u;
            goto label_4b3140;
        }
    }
    ctx->pc = 0x4B3128u;
    // 0x4b3128: 0x10710005  beq         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3128u;
    {
        const bool branch_taken_0x4b3128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x4B312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3128u;
        // 0x4b312c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3128) {
            ctx->pc = 0x4B3140u;
            goto label_4b3140;
        }
    }
    ctx->pc = 0x4B3130u;
    // 0x4b3130: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B3130u;
    {
        const bool branch_taken_0x4b3130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3130u;
        // 0x4b3134: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3130) {
            ctx->pc = 0x4B3140u;
            goto label_4b3140;
        }
    }
    ctx->pc = 0x4B3138u;
    // 0x4b3138: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4B3138u;
    {
        const bool branch_taken_0x4b3138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3138u;
        // 0x4b313c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3138) {
            ctx->pc = 0x4B31A4u;
            goto label_4b31a4;
        }
    }
    ctx->pc = 0x4B3140u;
label_4b3140:
    // 0x4b3140: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4B3140u;
    SET_GPR_U32(ctx, 31, 0x4B3148u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4B3140u, 0x4B3148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3148u;
label_4b3148:
    // 0x4b3148: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3148u;
    {
        const bool branch_taken_0x4b3148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3148) {
            ctx->pc = 0x4B3160u;
            goto label_4b3160;
        }
    }
    ctx->pc = 0x4B3150u;
    // 0x4b3150: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4B3150u;
    SET_GPR_U32(ctx, 31, 0x4B3158u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4B3150u, 0x4B3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3158u;
label_4b3158:
    // 0x4b3158: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B3158u;
    {
        const bool branch_taken_0x4b3158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3158u;
        // 0x4b315c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3158) {
            ctx->pc = 0x4B31A4u;
            goto label_4b31a4;
        }
    }
    ctx->pc = 0x4B3160u;
label_4b3160:
    // 0x4b3160: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B3160u;
    SET_GPR_U32(ctx, 31, 0x4B3168u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B3160u, 0x4B3168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3168u;
label_4b3168:
    // 0x4b3168: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4b3168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b316c: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4B316Cu;
    {
        const bool branch_taken_0x4b316c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B316Cu;
        // 0x4b3170: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b316c) {
            ctx->pc = 0x4B31A4u;
            goto label_4b31a4;
        }
    }
    ctx->pc = 0x4B3174u;
    // 0x4b3174: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b3174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b3178: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4b3178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4b317c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b317cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b3180: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B3180u;
    {
        const bool branch_taken_0x4b3180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4B3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3180u;
        // 0x4b3184: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3180) {
            ctx->pc = 0x4B31A4u;
            goto label_4b31a4;
        }
    }
    ctx->pc = 0x4B3188u;
    // 0x4b3188: 0x920401a5  lbu         $a0, 0x1A5($s0)
    ctx->pc = 0x4b3188u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 421)));
    // 0x4b318c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b318cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3190: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B3190u;
    {
        const bool branch_taken_0x4b3190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b3190) {
            ctx->pc = 0x4B3194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3190u;
            // 0x4b3194: 0xa2440000  sb          $a0, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B31A0u;
            goto label_4b31a0;
        }
    }
    ctx->pc = 0x4B3198u;
    // 0x4b3198: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B3198u;
    {
        const bool branch_taken_0x4b3198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3198u;
        // 0x4b319c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3198) {
            ctx->pc = 0x4B31A4u;
            goto label_4b31a4;
        }
    }
    ctx->pc = 0x4B31A0u;
label_4b31a0:
    // 0x4b31a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4b31a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b31a4:
    // 0x4b31a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b31a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b31a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b31a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b31ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b31acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b31b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b31b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b31b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4B31B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B31B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B31B4u;
        // 0x4b31b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B31B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B31BCu;
    // 0x4b31bc: 0x0  nop
    ctx->pc = 0x4b31bcu;
    // NOP
}
