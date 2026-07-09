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

// Function: sub_002F30B8
// Address: 0x2f30b8 - 0x2f3168
void sub_002F30B8_0x2f30b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F30B8_0x2f30b8");
#endif

    switch (ctx->pc) {
        case 0x2f30b8u: goto label_2f30b8;
        case 0x2f30bcu: goto label_2f30bc;
        case 0x2f30c0u: goto label_2f30c0;
        case 0x2f30c4u: goto label_2f30c4;
        case 0x2f30c8u: goto label_2f30c8;
        case 0x2f30ccu: goto label_2f30cc;
        case 0x2f30d0u: goto label_2f30d0;
        case 0x2f30d4u: goto label_2f30d4;
        case 0x2f30d8u: goto label_2f30d8;
        case 0x2f30dcu: goto label_2f30dc;
        case 0x2f30e0u: goto label_2f30e0;
        case 0x2f30e4u: goto label_2f30e4;
        case 0x2f30e8u: goto label_2f30e8;
        case 0x2f30ecu: goto label_2f30ec;
        case 0x2f30f0u: goto label_2f30f0;
        case 0x2f30f4u: goto label_2f30f4;
        case 0x2f30f8u: goto label_2f30f8;
        case 0x2f30fcu: goto label_2f30fc;
        case 0x2f3100u: goto label_2f3100;
        case 0x2f3104u: goto label_2f3104;
        case 0x2f3108u: goto label_2f3108;
        case 0x2f310cu: goto label_2f310c;
        case 0x2f3110u: goto label_2f3110;
        case 0x2f3114u: goto label_2f3114;
        case 0x2f3118u: goto label_2f3118;
        case 0x2f311cu: goto label_2f311c;
        case 0x2f3120u: goto label_2f3120;
        case 0x2f3124u: goto label_2f3124;
        case 0x2f3128u: goto label_2f3128;
        case 0x2f312cu: goto label_2f312c;
        case 0x2f3130u: goto label_2f3130;
        case 0x2f3134u: goto label_2f3134;
        case 0x2f3138u: goto label_2f3138;
        case 0x2f313cu: goto label_2f313c;
        case 0x2f3140u: goto label_2f3140;
        case 0x2f3144u: goto label_2f3144;
        case 0x2f3148u: goto label_2f3148;
        case 0x2f314cu: goto label_2f314c;
        case 0x2f3150u: goto label_2f3150;
        case 0x2f3154u: goto label_2f3154;
        case 0x2f3158u: goto label_2f3158;
        case 0x2f315cu: goto label_2f315c;
        case 0x2f3160u: goto label_2f3160;
        case 0x2f3164u: goto label_2f3164;
        default: break;
    }

    ctx->pc = 0x2f30b8u;

label_2f30b8:
    // 0x2f30b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f30b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2f30bc:
    // 0x2f30bc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2f30bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2f30c0:
    // 0x2f30c0: 0x14a20016  bne         $a1, $v0, . + 4 + (0x16 << 2)
label_2f30c4:
    if (ctx->pc == 0x2F30C4u) {
        ctx->pc = 0x2F30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30C0u;
        // 0x2f30c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F30C8u;
        goto label_2f30c8;
    }
    ctx->pc = 0x2F30C0u;
    {
        const bool branch_taken_0x2f30c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30C0u;
        // 0x2f30c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f30c0) {
            ctx->pc = 0x2F311Cu;
            goto label_2f311c;
        }
    }
    ctx->pc = 0x2F30C8u;
label_2f30c8:
    // 0x2f30c8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_2f30cc:
    if (ctx->pc == 0x2F30CCu) {
        ctx->pc = 0x2F30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30C8u;
        // 0x2f30cc: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F30D0u;
        goto label_2f30d0;
    }
    ctx->pc = 0x2F30C8u;
    {
        const bool branch_taken_0x2f30c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30C8u;
        // 0x2f30cc: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f30c8) {
            ctx->pc = 0x2F30ECu;
            goto label_2f30ec;
        }
    }
    ctx->pc = 0x2F30D0u;
label_2f30d0:
    // 0x2f30d0: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2f30d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2f30d4:
    // 0x2f30d4: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x2f30d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2f30d8:
    // 0x2f30d8: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x2f30d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2f30dc:
    // 0x2f30dc: 0xaca331a8  sw          $v1, 0x31A8($a1)
    ctx->pc = 0x2f30dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12712), GPR_U32(ctx, 3));
label_2f30e0:
    // 0x2f30e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f30e4:
    // 0x2f30e4: 0x1000000d  b           . + 4 + (0xD << 2)
label_2f30e8:
    if (ctx->pc == 0x2F30E8u) {
        ctx->pc = 0x2F30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30E4u;
        // 0x2f30e8: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F30ECu;
        goto label_2f30ec;
    }
    ctx->pc = 0x2F30E4u;
    {
        const bool branch_taken_0x2f30e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30E4u;
        // 0x2f30e8: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f30e4) {
            ctx->pc = 0x2F311Cu;
            goto label_2f311c;
        }
    }
    ctx->pc = 0x2F30ECu;
label_2f30ec:
    // 0x2f30ec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f30f0:
    // 0x2f30f0: 0x8c4431a8  lw          $a0, 0x31A8($v0)
    ctx->pc = 0x2f30f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12712)));
label_2f30f4:
    // 0x2f30f4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f30f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f30f8:
    // 0x2f30f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f30f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f30fc:
    // 0x2f30fc: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f30fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f3100:
    // 0x2f3100: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f3104:
    if (ctx->pc == 0x2F3104u) {
        ctx->pc = 0x2F3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3100u;
        // 0x2f3104: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3108u;
        goto label_2f3108;
    }
    ctx->pc = 0x2F3100u;
    {
        const bool branch_taken_0x2f3100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3100u;
        // 0x2f3104: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3100) {
            ctx->pc = 0x2F311Cu;
            goto label_2f311c;
        }
    }
    ctx->pc = 0x2F3108u;
label_2f3108:
    // 0x2f3108: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f310c:
    // 0x2f310c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f310cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3110:
    // 0x2f3110: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3114:
    // 0x2f3114: 0xa0f809  jalr        $a1
label_2f3118:
    if (ctx->pc == 0x2F3118u) {
        ctx->pc = 0x2F311Cu;
        goto label_2f311c;
    }
    ctx->pc = 0x2F3114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F311Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3114u, 0x2F311Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F311Cu;
label_2f311c:
    // 0x2f311c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f311cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3120:
    // 0x2f3120: 0x3e00008  jr          $ra
label_2f3124:
    if (ctx->pc == 0x2F3124u) {
        ctx->pc = 0x2F3124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3120u;
        // 0x2f3124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3128u;
        goto label_2f3128;
    }
    ctx->pc = 0x2F3120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3120u;
        // 0x2f3124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3128u;
label_2f3128:
    // 0x2f3128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2f312c:
    // 0x2f312c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f312cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3130:
    // 0x2f3130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f3134:
    // 0x2f3134: 0xc0bcc2e  jal         func_2F30B8
label_2f3138:
    if (ctx->pc == 0x2F3138u) {
        ctx->pc = 0x2F3138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3134u;
        // 0x2f3138: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F313Cu;
        goto label_2f313c;
    }
    ctx->pc = 0x2F3134u;
    SET_GPR_U32(ctx, 31, 0x2F313Cu);
    ctx->pc = 0x2F3138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3134u;
    // 0x2f3138: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30B8u;
    goto label_2f30b8;
    ctx->pc = 0x2F313Cu;
label_2f313c:
    // 0x2f313c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f313cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3140:
    // 0x2f3140: 0x3e00008  jr          $ra
label_2f3144:
    if (ctx->pc == 0x2F3144u) {
        ctx->pc = 0x2F3144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3140u;
        // 0x2f3144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3148u;
        goto label_2f3148;
    }
    ctx->pc = 0x2F3140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3140u;
        // 0x2f3144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3148u;
label_2f3148:
    // 0x2f3148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2f314c:
    // 0x2f314c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f314cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3150:
    // 0x2f3150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f3154:
    // 0x2f3154: 0xc0bcc2e  jal         func_2F30B8
label_2f3158:
    if (ctx->pc == 0x2F3158u) {
        ctx->pc = 0x2F3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3154u;
        // 0x2f3158: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F315Cu;
        goto label_2f315c;
    }
    ctx->pc = 0x2F3154u;
    SET_GPR_U32(ctx, 31, 0x2F315Cu);
    ctx->pc = 0x2F3158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3154u;
    // 0x2f3158: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30B8u;
    goto label_2f30b8;
    ctx->pc = 0x2F315Cu;
label_2f315c:
    // 0x2f315c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f315cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3160:
    // 0x2f3160: 0x3e00008  jr          $ra
label_2f3164:
    if (ctx->pc == 0x2F3164u) {
        ctx->pc = 0x2F3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3160u;
        // 0x2f3164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3168u;
        goto label_fallthrough_0x2f3160;
    }
    ctx->pc = 0x2F3160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3160u;
        // 0x2f3164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f3160:
    ctx->pc = 0x2F3168u;
}
